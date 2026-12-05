#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143807190_0 s_1400f3720_47
#define s_143807190_32 s_14004a9e0_33

struct s_143807190_33 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143807190_33) == 100, "");

struct s_1400f3720_47;

int32_t sub_143807190(struct s_143807190_0 *a1);

#ifdef __cplusplus
}
#endif
