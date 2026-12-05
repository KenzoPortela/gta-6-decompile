#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154d830_35 s_1400b2010_0
#define s_14154d830_32 s_14018e5b0_0
#define s_14154d830_34 s_14004a9e0_33
#define s_14154d830_36 s_140051bc0_1

struct s_14154d830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2584];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[4];
    uint64_t f0xa30_64;
    uint64_t f0xa38_64;
    uint64_t f0xa40_64;
    uint8_t _pad_0xa48[116];
    union { uint32_t f0xabc_32; float f0xabc_f32; };
    uint8_t _pad_0xac0[12];
    uint32_t f0xacc_32;
    uint8_t _pad_0xad0[28];
    uint8_t f0xaec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d830_0) == 2797, "");
struct s_14154d830_37 {
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[3];
    uint64_t f0x94_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d830_37) == 156, "");
#define s_14154d830_33 class_1465fb480

struct s_14154d830_0;

extern const uint8_t g_1461dfa00[];

void sub_14154d830(struct s_14154d830_0 *a1);
int32_t sub_14154da90(uint32_t a1);

#ifdef __cplusplus
}
#endif
