#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f06d10_32 s_1401ce1e0_32
#define s_142f06d10_33 s_140001440_34
#define s_142f06d10_34 s_140003340_34

struct s_142f06d10_2 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f06d10_2) == 328, "");

struct class_1463a1ea0;
struct s_142f06d10_2;

void sub_142f07120(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
