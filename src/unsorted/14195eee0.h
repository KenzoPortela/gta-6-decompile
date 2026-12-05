#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14195eee0_0 s_1400016d0_33
#define s_14195eee0_32 s_1402da0c0_54
#define s_14195eee0_33 s_1402da0c0_55
#define s_14195eee0_36 s_1400044d0_32

struct s_14195eee0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195eee0_34) == 44, "");
#define s_14195eee0_35 class_1463e5de0

struct s_1400016d0_33;

void *sub_14195eee0(struct s_14195eee0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
