#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a531c0_33 s_1400065c0_32

struct s_141a531c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a531c0_32) == 20, "");

int32_t sub_141a531c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
