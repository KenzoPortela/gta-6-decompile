#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453b3a50_32 {
    uint8_t _pad_0x0[1044];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[1248];
    union { uint32_t f0x8f8_32; float f0x8f8_f32; };
    union { uint32_t f0x8fc_32; float f0x8fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b3a50_32) == 2304, "");

int32_t sub_1453b3a50(void *a1);

#ifdef __cplusplus
}
#endif
