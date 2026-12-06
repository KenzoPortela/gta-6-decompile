#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c20b90_32 s_143c20b90_16

struct s_143c20b90_16 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c20b90_16) == 144, "");

void sub_143c20b90(uint32_t a1);

#ifdef __cplusplus
}
#endif
