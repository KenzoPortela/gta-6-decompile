#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a5260_32 s_140003fc0_36
#define s_1448a5450_0 s_1401a3360_32
#define s_1448a5450_34 s_140014c20_0

struct s_1448a5450_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint16_t f0xa_16;
            uint8_t _pad_0xc[8];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1];
            uint16_t f0x16_16;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a5450_32) == 56, "");
struct s_1448a5450_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a5450_33) == 24, "");

struct class_14668b1a0;
struct class_14668b1b8;


#ifdef __cplusplus
}
#endif
