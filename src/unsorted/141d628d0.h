#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d628d0_32 s_1402a6830_0

struct s_141d628d0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[14];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[14];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d628d0_0) == 194, "");

struct s_141d628d0_0;

void sub_141d628d0(struct s_141d628d0_0 *a1);

#ifdef __cplusplus
}
#endif
