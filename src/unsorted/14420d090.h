#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14420d090_0 {
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64;
    uint64_t f0x938_64;
    uint32_t f0x940_32;
    uint32_t f0x944_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420d090_0) == 2376, "");

struct s_14420d090_0;

uint64_t sub_14420d090(struct s_14420d090_0 *a1);

#ifdef __cplusplus
}
#endif
