#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14134a620_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[23];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[7];
            uint64_t f0x58_64;
            uint8_t _pad_0x60[16];
            uint32_t f0x70_32;
            uint16_t f0x74_16;
            uint8_t _pad_0x76[2];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
            uint8_t _pad_0x82[2];
            uint64_t f0x84_64;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[16];
            uint32_t f0xa0_32;
            uint64_t f0xa4_64;
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a620_0) == 180, "");

struct s_14134a620_0;

struct s_14134a620_0 *sub_14134a5f0(void);
struct s_14134a620_0 *sub_14134a620(struct s_14134a620_0 *a1);

#ifdef __cplusplus
}
#endif
