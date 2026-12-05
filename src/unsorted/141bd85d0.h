#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd85d0_33 s_140007210_32

struct s_141bd85d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd85d0_0) == 98, "");
struct s_141bd85d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd85d0_32) == 16, "");

struct s_141bd85d0_0;

void sub_141bd85d0(struct s_141bd85d0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
