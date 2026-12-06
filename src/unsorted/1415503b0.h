#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415503b0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415503b0_3) == 16, "");
struct s_1415503b0_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415503b0_32) == 17, "");
#define s_1415503b0_0 class_14652e0f0

#define s_1415503b0_0 class_14652e0f0
struct class_14652e0f0;
struct s_1415503b0_3;

uint64_t sub_1415503b0(struct s_1415503b0_0 *a1, void *a2, void *a3, struct s_1415503b0_3 *a4);

#ifdef __cplusplus
}
#endif
