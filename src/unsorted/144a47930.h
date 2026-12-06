#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a47930_32 s_140001440_32

struct s_144a47930_16 {
    uint8_t _pad_0x0[4018];
    uint8_t f0xfb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a47930_16) == 4019, "");

struct s_144a47930_16;

struct s_144a47930_16 *sub_144a47930(void *a1);

#ifdef __cplusplus
}
#endif
