#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14230eee0_32 s_1400778c0_32

struct s_14230eee0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230eee0_0) == 80, "");

struct s_14230eee0_0;

void sub_14230eee0(struct s_14230eee0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
