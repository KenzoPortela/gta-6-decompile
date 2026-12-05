#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efdb00_32 s_140148d10_103
#define s_144efdb00_33 s_140675b60_34

struct s_144efdb00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efdb00_0) == 88, "");
struct s_144efdbf0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efdbf0_0) == 89, "");

struct s_144efdb00_0;
struct s_144efdbf0_0;

void sub_144efdb00(struct s_144efdb00_0 *a1);
void sub_144efdbf0(struct s_144efdbf0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
