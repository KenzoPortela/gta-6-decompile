#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207b6b0_0 s_14127c480_0
#define s_14207b6b0_32 s_14127c760_34

struct s_14207b6b0_33 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[426];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[28];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[44];
    uint8_t f0x294_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207b6b0_33) == 661, "");

struct s_14127c480_0;

int32_t sub_14207b6b0(struct s_14207b6b0_0 *a1);

#ifdef __cplusplus
}
#endif
