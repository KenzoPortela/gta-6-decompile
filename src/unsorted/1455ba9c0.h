#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ba9c0_32 s_141957040_33

struct s_1455ba9c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ba9c0_0) == 137, "");

struct s_1455ba9c0_0;

void sub_1455ba9c0(struct s_1455ba9c0_0 *a1);

#ifdef __cplusplus
}
#endif
