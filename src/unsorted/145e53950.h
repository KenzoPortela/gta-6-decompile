#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e53950_32 s_140001440_32
#define s_145e53950_34 s_140001830_35

struct s_145e53950_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e53950_33) == 4296, "");

void *sub_145e53950(uint8_t a1);

#ifdef __cplusplus
}
#endif
