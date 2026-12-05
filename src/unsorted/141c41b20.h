#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c41b20_32 s_140014650_34

struct s_141c41b20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c41b20_0) == 44, "");

struct s_141c41b20_0;

int32_t sub_141c41b20(struct s_141c41b20_0 *a1);

#ifdef __cplusplus
}
#endif
