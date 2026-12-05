#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14211b880_32 s_140001550_33

struct s_14211b880_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[18];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211b880_0) == 32, "");

struct s_14211b880_0;

float sub_14211b880(struct s_14211b880_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
