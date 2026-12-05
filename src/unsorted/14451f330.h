#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14451f330_32 {
    uint8_t _pad_0x0[576];
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451f330_32) == 580, "");

int8_t sub_14451f330(float a1);

#ifdef __cplusplus
}
#endif
