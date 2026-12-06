#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321c4c0_16 s_143212910_33
#define s_14321c4c0_33 s_140003c30_33

struct s_14321c4c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321c4c0_32) == 24, "");
struct s_14321c4c0_34 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321c4c0_34) == 576, "");

struct s_143212910_33;

struct s_14321c4c0_16 *sub_14321c4c0(void *a1);

#ifdef __cplusplus
}
#endif
