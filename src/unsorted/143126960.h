#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143126960_32 s_140036ff0_33
#define s_143126960_33 s_1405a72c0_34

struct s_143126960_0 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143126960_0) == 42, "");

struct s_143126960_0;

float sub_143126960(struct s_143126960_0 *a1);

#ifdef __cplusplus
}
#endif
