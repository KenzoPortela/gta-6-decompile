#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c88180_16 s_1400db110_32
#define s_141c88180_32 s_1400db110_32
#define s_141c88180_33 s_1400db110_32
#define s_141c88180_34 s_1400db110_32
#define s_141c88180_35 s_1400db110_32

struct s_141c88180_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c88180_0) == 32, "");

struct s_141c88180_0;

void sub_141c88180(struct s_141c88180_0 *a1);

#ifdef __cplusplus
}
#endif
