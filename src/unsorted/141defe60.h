#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141defe60_0 s_1401f48c0_0

struct s_141defe60_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141defe60_1) == 36, "");

struct s_1401f48c0_0;
struct s_141defe60_1;

uint64_t sub_141defe60(struct s_141defe60_0 *a1, struct s_141defe60_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
