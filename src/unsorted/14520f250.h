#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14520f250_0 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[12];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[3801];
    uint8_t f0xf6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520f250_0) == 3950, "");

struct s_14520f250_0;

extern uint32_t g_14800a2d0;

int32_t sub_14520f250(struct s_14520f250_0 *a1, uint64_t a2);
void sub_14520f550(void *a1);

#ifdef __cplusplus
}
#endif
