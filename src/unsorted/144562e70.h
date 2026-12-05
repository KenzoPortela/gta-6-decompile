#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144562e70_1 s_140184d90_1
#define s_144562e70_2 s_140184d90_1
#define s_144562e70_32 s_1406fecf0_0

struct s_144562e70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144562e70_0) == 32, "");
struct s_144562e70_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144562e70_33) == 32, "");

struct s_144562e70_0;
struct s_140184d90_1;
struct s_140184d90_1;

int32_t sub_144562e70(struct s_144562e70_0 *a1, struct s_144562e70_1 *a2, struct s_144562e70_2 *a3, uint8_t a4);
float sub_144563370(uint128_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
