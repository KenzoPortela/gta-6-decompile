#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141451c00_32 s_1401bd830_32
#define s_141451c00_33 s_140026270_2
#define s_141451c00_34 s_140003a10_33
#define s_141451c00_36 s_140026270_2
#define s_141451c00_37 s_14005c700_42

struct s_141451c00_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141451c00_35) == 66, "");

extern uint8_t g_14a9b0529;

void sub_141451c00(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18);

#ifdef __cplusplus
}
#endif
