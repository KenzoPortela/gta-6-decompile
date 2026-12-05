#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f2a0a0_32 s_1401338a0_32
#define s_144f2a0a0_33 s_140354d70_43
#define s_144f2a3e0_32 s_140003c30_33

struct s_144f2a0a0_0 {
    uint8_t _pad_0x0[4016];
    uint32_t f0xfb0_32;
    uint8_t _pad_0xfb4[124];
    uint64_t f0x1030_64;
    uint8_t _pad_0x1038[24];
    uint64_t f0x1050_64;
    uint8_t _pad_0x1058[8];
    uint64_t f0x1060_64;
    uint8_t _pad_0x1068[88];
    uint64_t f0x10c0_64;
    uint8_t _pad_0x10c8[24];
    uint64_t f0x10e0_64;
    uint8_t _pad_0x10e8[24];
    uint64_t f0x1100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f2a0a0_0) == 4360, "");

struct class_1465a8b10;

void sub_144f2a0a0(struct class_1465a8b10 *a1);
void sub_144f2a3a0(void *a1, uint32_t a2, void *a3, float a4);
int8_t sub_144f2a3e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
