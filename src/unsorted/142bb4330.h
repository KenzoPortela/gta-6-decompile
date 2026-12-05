#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb4330_1 s_142bb4330_0

struct s_142bb4330_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb4330_0) == 22, "");

struct s_142bb4330_0;
struct s_142bb4330_0;

int8_t sub_142bb4330(struct s_142bb4330_0 *a1, struct s_142bb4330_1 *a2);

#ifdef __cplusplus
}
#endif
