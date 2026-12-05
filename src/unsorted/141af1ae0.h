#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af1ae0_1 s_140004330_32
#define s_141af1ae0_32 s_140014c20_0

struct s_141af1ae0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af1ae0_0) == 104, "");

struct s_141af1ae0_0;
struct s_140004330_32;

void *sub_141af1ae0(struct s_141af1ae0_0 *a1, struct s_141af1ae0_1 *a2);

#ifdef __cplusplus
}
#endif
