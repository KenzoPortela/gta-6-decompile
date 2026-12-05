#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14479ea30_32 s_140007210_32

struct s_14479ea30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14479ea30_0) == 40, "");

struct s_14479ea30_0;

void sub_14479ea30(struct s_14479ea30_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
