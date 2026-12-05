#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c12440_0 s_144395660_0
#define s_145c12440_32 s_140007210_32
#define s_144395660_0 s_141ec3a30_34

struct s_145c12640_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c12640_32) == 24, "");

struct s_141ec3a30_34;

void sub_145c12440(struct s_145c12440_0 *a1);
uint64_t sub_145c12640(void);

#ifdef __cplusplus
}
#endif
