#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451f250_0 s_140652670_0

struct s_14451f250_32 {
    uint8_t _pad_0x0[616];
    union { uint32_t f0x268_32; float f0x268_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451f250_32) == 620, "");

struct s_140652670_0;

uint64_t sub_14451f250(struct s_14451f250_0 *a1);

#ifdef __cplusplus
}
#endif
