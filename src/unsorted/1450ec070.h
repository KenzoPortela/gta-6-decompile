#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ec070_0 s_14004af20_35

struct s_1450ec090_0 {
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ec090_0) == 160, "");

struct s_14004af20_35;
struct s_1450ec090_0;

float sub_1450ec070(struct s_1450ec070_0 *a1, uint128_t a2);
float sub_1450ec090(struct s_1450ec090_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
