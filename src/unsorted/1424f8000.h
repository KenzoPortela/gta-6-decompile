#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424f8000_1 s_14026f7a0_32
#define s_1424f8000_2 s_14026f7a0_33
#define s_1424f8000_32 s_14026f7a0_34
#define s_1424f8000_0 s_140008a30_3
#define s_1424f8000_33 s_14004a9e0_33

struct s_1424f8000_34 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f8000_34) == 40, "");
struct s_1424f8000_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f8000_35) == 36, "");

struct s_140008a30_3;
struct s_14026f7a0_32;
struct s_14026f7a0_33;

int8_t sub_1424f8000(struct s_1424f8000_0 *a1, struct s_1424f8000_1 *a2, struct s_1424f8000_2 *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11);
uint128_t sub_1424f83c0(uint128_t a1);

#ifdef __cplusplus
}
#endif
