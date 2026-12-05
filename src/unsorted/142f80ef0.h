#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f80ef0_33 s_14000b810_32
#define s_142f80ef0_34 s_140014650_34
#define s_142f7a520_0 s_1403c5660_0

struct s_142f80ef0_32 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[28];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f80ef0_32) == 112, "");

struct s_1403c5660_0;

uint64_t sub_142f80ef0(struct s_142f7a520_0 *a1);

#ifdef __cplusplus
}
#endif
