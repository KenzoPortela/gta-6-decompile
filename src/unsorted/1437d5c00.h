#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437d5c00_32 s_140003340_34

struct s_1437d5c00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[11];
    uint8_t f0x11c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437d5c00_0) == 285, "");

struct s_1437d5c00_0;

void sub_1437d5c00(struct s_1437d5c00_0 *a1);

#ifdef __cplusplus
}
#endif
