#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142018d80_34 s_14003d350_38
#define s_142018d80_35 s_1400019e0_34

struct s_142018d80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    uint8_t f0xbc_8;
    uint8_t f0xbd_8;
    uint8_t f0xbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018d80_0) == 191, "");
struct s_142018d80_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018d80_32) == 172, "");
struct s_142018d80_33 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018d80_33) == 4456, "");

struct s_14095b900_0;
struct s_142018d80_0;

void sub_142018d80(struct s_142018d80_0 *a1, struct s_14095b900_0 *a2);

#ifdef __cplusplus
}
#endif
