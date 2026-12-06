#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388a120_32 s_14388a120_16

struct s_14388a120_16 {
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[159];
    uint8_t f0x140_8;
    uint8_t _pad_0x141[15];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a120_16) == 352, "");

void sub_14388a120(uint32_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
