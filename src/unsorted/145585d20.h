#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145585d20_32 s_14003d350_38

struct s_145585d20_33 {
    uint8_t _pad_0x0[468];
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[4];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145585d20_33) == 484, "");

extern uint32_t g_149e494e8;

uint64_t sub_145585d20(void);

#ifdef __cplusplus
}
#endif
