# 初回の書き込みとゲームの入れ方

対象は25 MHzのWeAct MiniF4 V3.1（STM32F411CEU6）で、DOWNをPB10へ配線した版です。旧PB2版には使用できません。

## 初回だけ行う書き込み


初回は `output/bootloader.bin` をSTM32内蔵DFUで書き込みます。`flasher.uf2` は初回書き込み用ではありません。

1. [STMicroelectronics公式のSTM32CubeProgrammer](https://www.st.com/en/development-tools/stm32cubeprog.html)をWindowsへインストールする。USB DFUが認識されない場合は、付属のDFUドライバーもインストールする。
2. 本体の電源スイッチをOFFにし、電池も外す。
3. WeActボードのBOOT0ボタンを押したままUSB-Cを接続する。
4. 認識しない場合は、BOOT0を押したままNRSTを一度押して離し、その後BOOT0を離す。
5. STM32CubeProgrammerで接続方法に `USB` を選び、`Connect` を押す。
6. `Erasing & Programming` を開き、`output/bootloader.bin` を選ぶ。
7. Start addressを **`0x08000000`** に設定する。
8. `Verify programming` を有効にして `Start Programming` を押す。
9. 完了後にUSBを抜き、BOOT0を押さずに挿し直す。

成功すると、Windowsに **`ARCADE-F4`** というUSBドライブが現れます。

## MakeCode Arcadeからゲームを入れる

1. [MakeCode Arcade](https://arcade.makecode.com/) でゲームを開く。
2. `ダウンロード` を押し、STM32F4系のArcade本体（例: Meowbit）を選ぶ。
3. ダウンロードされたゲームの `.uf2` を `ARCADE-F4` ドライブへコピーする。
4. コピー後は自動的に再起動してゲームが始まる。

このブートローダーのCF2設定にLCD・ボタン・音声の配線を保存しているため、ゲーム側は専用ピン設定を毎回持つ必要がありません。


## ビルド元
[uf2-stm32fの使用コミット](https://github.com/mmoskal/uf2-stm32f/tree/995e40407289775a0b714379fe15709f29241252)をサブモジュール込みで取得し、[board.h](board/board.h)をboards/weact-gameboy/board.hへ配置します。ARM組み込み用GCCとGNU Makeで次を実行します。

```sh
make -C libopencm3 lib/stm32/f4
make BOARD=weact-gameboy
```

[初回用bootloader.bin](output/bootloader.bin)のSHA-256は `9818c32bbcebe040e5eb92c7e17310dabbc668cbe1f670e8dff3b836945798a0` です。[上流のライセンス](licenses/LICENSE.md)も参照してください。
