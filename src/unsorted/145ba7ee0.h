#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ba7ee0_32 s_1400016d0_33
#define s_145ba7ee0_0 s_141158110_0
#define s_145ba7ee0_34 s_14001cf20_0
#define s_145ba7ee0_35 s_140001440_32
#define s_145ba7ee0_36 s_140007210_32

struct s_145ba7ee0_33 {
    uint8_t _pad_0x0[5788];
    union { uint32_t f0x169c_32; float f0x169c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba7ee0_33) == 5792, "");

struct class_14665a4f0;

int32_t sub_145ba7ee0(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
