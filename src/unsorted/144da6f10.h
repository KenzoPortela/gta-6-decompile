#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da6f10_0 s_140005030_0
#define s_144da6f10_1 s_1400060a0_1

struct s_144da6f10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da6f10_32) == 36, "");

struct s_140005030_0;
struct s_1400060a0_1;

void sub_144da6f10(struct s_144da6f10_0 *a1, struct s_144da6f10_1 *a2);

#ifdef __cplusplus
}
#endif
