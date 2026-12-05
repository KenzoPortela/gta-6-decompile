#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebd250_0 {
    uint8_t _pad_0x0[3768];
    union { uint32_t f0xeb8_32; float f0xeb8_f32; };
    uint8_t _pad_0xebc[4];
    uint32_t f0xec0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebd250_0) == 3780, "");

struct s_145ebd250_0;

extern uint32_t g_149dc5510;
extern uint32_t g_149dc5518;

float sub_145ebd250(struct s_145ebd250_0 *a1);

#ifdef __cplusplus
}
#endif
