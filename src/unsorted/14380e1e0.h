#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380e1e0_0 s_1400016d0_33
#define s_14380e1e0_32 s_140003c30_33

struct s_14380e1e0_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[671];
    uint8_t f0x2b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e1e0_33) == 689, "");

struct s_1400016d0_33;

int8_t sub_14380e1e0(struct s_14380e1e0_0 *a1);

#ifdef __cplusplus
}
#endif
