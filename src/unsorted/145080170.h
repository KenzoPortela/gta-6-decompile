#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145080170_1 s_14002cd70_0
#define s_145080170_32 s_140038650_32

struct s_145080170_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[1];
    uint32_t f0x96_32;
    uint8_t _pad_0x9a[6];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145080170_0) == 176, "");
#define s_145080170_2 class_14667ad00

struct s_145080170_0;
struct s_14002cd70_0;
#define s_145080170_2 class_14667ad00
struct class_14667ad00;

uint64_t sub_145080170(struct s_145080170_0 *a1, struct s_145080170_1 *a2, struct s_145080170_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12);

#ifdef __cplusplus
}
#endif
