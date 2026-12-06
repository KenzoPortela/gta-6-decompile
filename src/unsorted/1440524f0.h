#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440524f0_32 s_1416aa870_32
#define s_144052830_1 s_1420ab810_16
#define s_14581c920_0 s_1440524f0_0

struct s_1440524f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint16_t f0x8a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[20];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[20];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[20];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[20];
            uint32_t f0x70_32;
            uint8_t _pad1_0x74[20];
            uint32_t f0x88_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440524f0_0) == 140, "");
struct s_144052730_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[52];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144052730_0) == 92, "");

struct class_14659e650;
struct s_1440524f0_0;
struct s_144052730_0;
struct s_1420ab810_16;
struct s_1440524f0_0;

extern uint64_t g_146c866d8;
extern uint64_t g_146c86978;
extern uint64_t g_146c86b58;
extern uint64_t g_146c86c30;

void sub_1440524f0(struct s_1440524f0_0 *a1);
void sub_144052730(struct s_144052730_0 *a1);
struct s_14581c920_0 *sub_1440527b0(void);
void sub_1440527e0(uint64_t a1, struct s_1440524f0_0 *a2);
struct class_14659e650 *sub_1440527f0(void);
struct class_14659e650 *sub_144052800(void);
struct class_14659e650 *sub_144052810(void);
struct class_14659e650 *sub_144052820(void);
void sub_144052830(uint64_t a1, struct s_144052830_1 *a2);
void sub_144052860(uint64_t a1, struct s_144052730_0 *a2);

#ifdef __cplusplus
}
#endif
