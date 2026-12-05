#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144edc2c0_32 s_1401338a0_32
#define s_144edc4e0_32 s_1400b6b80_33
#define s_144edc500_1 s_140051d40_34
#define s_144edc500_32 s_14001b020_1
#define s_144edc500_33 s_140096250_33

struct s_144edc2c0_0 {
    uint8_t _pad_0x0[4016];
    uint32_t f0xfb0_32;
    uint8_t _pad_0xfb4[124];
    uint64_t f0x1030_64;
    uint8_t _pad_0x1038[24];
    uint64_t f0x1050_64;
    uint8_t _pad_0x1058[8];
    uint64_t f0x1060_64;
    uint8_t _pad_0x1068[72];
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[24];
    uint64_t f0x10d0_64;
    uint8_t _pad_0x10d8[24];
    uint64_t f0x10f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edc2c0_0) == 4344, "");

struct class_1465a8b10;
struct s_140051d40_34;

void sub_144edc2c0(struct class_1465a8b10 *a1);
int8_t sub_144edc4e0(uint32_t a1);
void sub_144edc500(float a1, struct s_144edc500_1 *a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
