#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142368be0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[45615];
    uint64_t f0xb240_64;
    uint8_t _pad_0xb248[6584];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142368be0_32) == 52228, "");

int32_t sub_142368be0(uint32_t a1);

#ifdef __cplusplus
}
#endif
