#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14190f1d0_2 s_1400aec80_1
#define s_14190f1d0_32 s_140001550_32
#define s_14190f1d0_33 s_140309840_32
#define s_14190f1d0_34 s_140bc9830_35
#define s_14190f1d0_35 s_140003a10_33
#define s_14190f540_32 s_140309840_32
#define s_14190f540_33 s_1402956d0_34

struct s_14190f540_1 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint32_t f0xc4_32;
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190f540_1) == 232, "");

struct class_14638d570;
struct s_1400aec80_1;
struct s_14190f540_1;

void *sub_14190f1d0(void *a1, void *a2, struct s_14190f1d0_2 *a3);

#ifdef __cplusplus
}
#endif
