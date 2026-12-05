#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c98da0_33 s_1400095e0_32

struct s_144c98da0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c98da0_0) == 16, "");
#define s_144c98da0_32 class_1463245e0

struct s_144c98da0_0;

void sub_144c98da0(struct s_144c98da0_0 *a1);

#ifdef __cplusplus
}
#endif
