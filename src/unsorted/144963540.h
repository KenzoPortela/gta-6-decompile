#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144963540_1 s_1400065c0_32
#define s_144963540_32 s_140121f20_32
#define s_144963540_33 s_140003a10_33
#define s_144963540_34 s_1400f9670_36
#define s_144963540_35 s_140121f20_32
#define s_144963540_36 s_140003a10_33
#define s_144963540_37 s_140121f20_32
#define s_144963540_38 s_140003a10_33
#define s_144963540_39 s_1400f9670_36
#define s_1449637e0_33 s_1400065c0_32

struct s_1449637e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[100];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449637e0_32) == 140, "");

struct s_1400065c0_32;

void sub_144963540(void *a1, struct s_144963540_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12);
void sub_1449637e0(void *a1);

#ifdef __cplusplus
}
#endif
