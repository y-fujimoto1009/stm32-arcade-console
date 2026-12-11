#ifndef BOARD_H
#define BOARD_H

// WeAct Studio MiniF4 V3.1 with STM32F411CEU6 and 25 MHz HSE.
#define OSC_FREQ 25
#define USBDEVICESTRING "WEACT-GAMEBOY"
#define USBMFGSTRING "DIY MakeCode Arcade"
#define BOARD_FLASH_SECTORS 8
#define BOARD_FLASH_SIZE (512 * 1024)

#ifdef DEFINE_CONFIGDATA
__attribute__((section(".config"))) __attribute__((used))
const uint32_t configData[] = {
    /* CF2 START */
    513675505, 539130489, // magic
    25, 100, // used entries, total entries

    4, 0x18, // PIN_BTN_A = PB08
    5, 0x0f, // PIN_BTN_B = PA15
    13, 0x2d, // PIN_LED = PC13 (MiniF4 onboard LED)

    32, 0x05, // PIN_DISPLAY_SCK = PA05 (SPI1)
    34, 0x07, // PIN_DISPLAY_MOSI = PA07 (SPI1)
    35, 0x1c, // PIN_DISPLAY_CS = PB12
    36, 0x14, // PIN_DISPLAY_DC = PB04
    37, 160, // DISPLAY_WIDTH
    38, 128, // DISPLAY_HEIGHT; Arcade uses 160x120 of this area
    39, 0x00000080, // DISPLAY_CFG0: ST7735, no X/Y offset, MADCTL 0x80
    40, 0x00000603, // DISPLAY_CFG1: ST7735 frame-rate configuration
    41, 8, // DISPLAY_CFG2: conservative SPI clock for the unpoured first-revision PCB
    43, 0x17, // PIN_DISPLAY_RST = PB07
    44, 0x19, // PIN_DISPLAY_BL = PB09

    47, 0x04, // PIN_BTN_LEFT = PA04
    48, 0x0a, // PIN_BTN_RIGHT = PA10
    49, 0x15, // PIN_BTN_UP = PB05
    50, 0x1a, // PIN_BTN_DOWN = PB10; PB2 has onboard 10k pulldown on WeAct V3.1
    51, 0x01, // PIN_BTN_MENU = PA01

    65, 0x08, // PIN_JACK_SND = PA08 (TIM1_CH1 -> R1 -> passive piezo)

    204, 0x80000, // FLASH_BYTES = 512 KiB
    205, 0x20000, // RAM_BYTES = 128 KiB (STM32F411CE)
    208, 0x0d73a75e, // BOOTLOADER_BOARD_ID (randomly generated)
    209, 0x57755a57, // UF2_FAMILY = STM32F401/F411 Arcade F4 family
    210, 0x10, // PINS_PORT_SIZE = 16

    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    /* CF2 END */
};
#endif

#endif /* BOARD_H */
