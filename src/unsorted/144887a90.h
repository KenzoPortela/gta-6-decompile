#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144887a90_1 s_1400016d0_33
#define s_144887a90_36 s_14023cbc0_0
#define s_144887a90_33 s_140247610_32
#define s_144887a90_32 s_140344900_34
#define s_144887a90_34 s_14059ec00_32
#define s_144887a90_37 s_141daa150_35

struct s_144887a90_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[2272];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
    uint8_t _pad_0x948[96];
    uint32_t f0x9a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144887a90_35) == 2476, "");
#define s_144887a90_0 class_1466854c0

struct class_1466854c0;
struct s_1400016d0_33;

void sub_144887a90(struct class_1466854c0 *a1, struct s_144887a90_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
