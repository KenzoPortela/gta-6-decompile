#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14305c970_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[256];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305c970_0) == 340, "");

struct s_14305c970_0;

void sub_14305c970(struct s_14305c970_0 *a1);

#ifdef __cplusplus
}
#endif
