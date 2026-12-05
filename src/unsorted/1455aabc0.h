#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455aabc0_32 s_140005030_32

struct s_1455aabc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455aabc0_0) == 50, "");

struct s_1455aabc0_0;

uint64_t sub_1455aabc0(struct s_1455aabc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
