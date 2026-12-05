#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546b7f0_0 s_14010a760_32

struct s_14546b7f0_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546b7f0_32) == 11, "");

struct s_14010a760_32;

void sub_14546b7f0(struct s_14546b7f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
