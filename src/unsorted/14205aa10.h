#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205aa10_32 s_14079f860_32

struct s_14205aa10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205aa10_0) == 72, "");

struct s_14205aa10_0;

void sub_14205aa10(struct s_14205aa10_0 *a1);

#ifdef __cplusplus
}
#endif
