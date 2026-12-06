#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c80180_32 s_140001550_32
#define s_141c80180_33 s_141c80180_16

struct s_141c80180_16 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c80180_16) == 320, "");

void sub_141c80180(void);

#ifdef __cplusplus
}
#endif
