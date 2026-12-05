#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aa0a50_32 s_14165d6a0_34
#define s_145aa0a50_35 s_142fcbd80_0
#define s_145aa0a50_36 s_142fcbd80_0
#define s_145aa0a50_37 s_140014650_34
#define s_145aa0a50_38 s_140014650_34

struct s_145aa0a50_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[35];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[12];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aa0a50_33) == 288, "");
#define s_145aa0a50_34 class_1462e6510
#define s_145aa0a50_0 class_1463339b0

struct class_1463339b0;

void sub_145aa0a50(struct class_1463339b0 *a1);

#ifdef __cplusplus
}
#endif
