#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14243d4d0_32 s_140309840_32
#define s_14243d4d0_33 s_140014c20_0
#define s_14243d4d0_34 s_140001440_34

struct s_14243d4d0_3 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14243d4d0_3) == 20, "");

struct s_14243d4d0_3;

uint64_t sub_14243d4d0(void *a1, int64_t a2, uint64_t a3, struct s_14243d4d0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
