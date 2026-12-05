#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b32130_32 s_1404a4970_32

struct s_142b32130_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b32130_0) == 26, "");

struct s_142b32130_0;

int8_t sub_142b32130(struct s_142b32130_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
