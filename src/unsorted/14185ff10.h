#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185ff10_0 s_1400016d0_33
#define s_14185ff10_1 s_1400016d0_33
#define s_14185ff10_34 s_14153b6f0_33

struct s_14185ff10_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ff10_32) == 144, "");
struct s_14185ff10_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[336];
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185ff10_33) == 400, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14185ff10(struct s_14185ff10_0 *a1, struct s_14185ff10_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
