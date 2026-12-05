#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424483f0_32 s_140002320_36

struct s_1424483f0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424483f0_0) == 20, "");

struct s_1424483f0_0;

void sub_1424483f0(struct s_1424483f0_0 *a1);

#ifdef __cplusplus
}
#endif
