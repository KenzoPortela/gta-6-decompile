#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14420f200_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2928];
            uint32_t f0xb70_32;
            uint32_t f0xb74_32;
            uint8_t _pad_0xb78[12];
            uint8_t f0xb84_8;
            uint8_t _pad_0xb85[1];
            uint8_t f0xb86_8;
            uint8_t _pad_0xb87[1];
            uint8_t f0xb88_8;
            uint8_t _pad_0xb89[1];
            uint8_t f0xb8a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2948];
            uint16_t f0xb84_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420f200_0) == 2955, "");

struct s_14420f200_0;
#define s_1453af8b0_1 class_1465ad8c0
struct class_1465ad8c0;

int16_t sub_14420f200(struct s_14420f200_0 *a1, struct s_1453af8b0_1 *a2, float a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
