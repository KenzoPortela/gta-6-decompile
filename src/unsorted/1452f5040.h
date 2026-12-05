#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f54e0_1 s_1400ebd90_0
#define s_1452f54e0_32 s_1400ebd90_33
#define s_1452f5040_32 s_140194660_32
#define s_1452f5480_0 s_140007b80_0
#define s_1452f54e0_34 s_140050480_35

struct s_1452f5040_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[124];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f5040_0) == 184, "");
struct s_1452f5480_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f5480_1) == 212, "");
struct s_1452f54e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f54e0_33) == 112, "");

struct class_14667c190;
struct s_1452f5040_0;
struct s_140007b80_0;
struct s_1452f5480_1;
struct s_1400ebd90_0;

void sub_1452f5040(struct s_1452f5040_0 *a1, void *a2, void *a3);
uint64_t sub_1452f5480(struct s_1452f5480_0 *a1, struct s_1452f5480_1 *a2);

#ifdef __cplusplus
}
#endif
