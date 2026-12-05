#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141da4c80_32 s_1400016d0_33
#define s_141da4c80_1 s_14002fc40_0
#define s_141da4c80_0 s_1400b3550_32
#define s_141da4c80_35 s_1409d8470_35
#define s_141da4c80_37 s_140003c30_33
#define s_141da4c80_38 s_140003340_34

struct s_141da4c80_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da4c80_33) == 4296, "");
struct s_141da4c80_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[11];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1677];
    uint64_t f0x6d8_64;
    uint16_t f0x6e0_16;
    uint8_t _pad_0x6e2[86];
    uint8_t f0x738_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da4c80_34) == 1849, "");
struct s_141da4c80_36 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da4c80_36) == 4208, "");

struct s_1400b3550_32;
struct s_14002fc40_0;

uint64_t sub_141da4c80(struct s_141da4c80_0 *a1, struct s_141da4c80_1 *a2);

#ifdef __cplusplus
}
#endif
