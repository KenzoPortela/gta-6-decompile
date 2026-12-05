#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f857c0_32 s_1401fc5c0_126

struct s_141f857c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f857c0_0) == 48, "");

struct s_141f857c0_0;

void sub_141f857c0(struct s_141f857c0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
