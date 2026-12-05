#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b85270_32 s_140088f00_0

struct s_141b85270_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[10416];
    uint64_t f0x2938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b85270_0) == 10560, "");

struct s_141b85270_0;

void sub_141b85270(struct s_141b85270_0 *a1);

#ifdef __cplusplus
}
#endif
