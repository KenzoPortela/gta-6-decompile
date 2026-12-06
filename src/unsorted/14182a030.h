#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14182a030_16 {
    uint8_t _pad_0x0[2032];
    uint32_t f0x7f0_32;
    uint8_t _pad_0x7f4[44];
    uint32_t f0x820_32;
    uint32_t f0x824_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a030_16) == 2088, "");
struct s_14182a0b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[816];
            uint64_t f0x330_64;
            uint64_t f0x338_64;
            uint32_t f0x340_32;
            uint8_t _pad_0x344[908];
            uint64_t f0x6d0_64;
            uint8_t _pad_0x6d8[16];
            uint32_t f0x6e8_32;
            uint16_t f0x6ec_16;
            uint8_t f0x6ee_8;
            uint8_t _pad_0x6ef[1];
            uint64_t f0x6f0_64;
            uint8_t _pad_0x6f8[344];
            uint32_t f0x850_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1781];
            uint64_t f0x6f5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a0b0_32) == 2132, "");

struct class_1463d21c0;
struct class_146699ce0;
struct s_14182a030_16;


#ifdef __cplusplus
}
#endif
