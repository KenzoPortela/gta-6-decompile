#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145593e80_32 s_140051bc0_1

struct s_145593e80_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[88];
    uint8_t f0x248_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145593e80_0) == 585, "");

struct s_145593e80_0;

void sub_145593e80(struct s_145593e80_0 *a1);

#ifdef __cplusplus
}
#endif
