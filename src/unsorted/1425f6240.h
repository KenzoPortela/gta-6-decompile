#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425f6240_32 s_140051bc0_1

struct s_1425f6240_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f6240_0) == 32, "");

struct s_1425f6240_0;

extern const uint8_t g_14674fc30[];

uint64_t sub_1425f6240(struct s_1425f6240_0 *a1);

#ifdef __cplusplus
}
#endif
