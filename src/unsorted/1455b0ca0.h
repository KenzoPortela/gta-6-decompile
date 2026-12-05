#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b0ca0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[116];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b0ca0_0) == 132, "");

struct s_1455b0ca0_0;

int32_t sub_1455b0ca0(struct s_1455b0ca0_0 *a1);

#ifdef __cplusplus
}
#endif
