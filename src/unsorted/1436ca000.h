#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1436ca000_32 {
    uint8_t _pad_0x0[260];
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint8_t _pad_0x108[77];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ca000_32) == 342, "");

int32_t class_146493320__vf74(void);

#ifdef __cplusplus
}
#endif
