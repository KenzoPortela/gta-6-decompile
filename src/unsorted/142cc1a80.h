#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc1a80_1 s_140001440_32
#define s_142cc1a80_32 s_14125c910_33

struct s_142cc1a80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc1a80_0) == 40, "");

struct s_14004d4a0_0;
struct s_142cc1a80_0;
struct s_140001440_32;

void sub_142cc1a80(struct s_142cc1a80_0 *a1, struct s_142cc1a80_1 *a2, void *a3, struct s_14004d4a0_0 *a4);

#ifdef __cplusplus
}
#endif
