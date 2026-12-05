#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14592e6e0_0 s_141c3d480_35
#define s_14592e6e0_32 s_141c3d480_40

struct s_14592e6e0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[124];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14592e6e0_1) == 216, "");

struct s_141c3d480_35;
struct s_14592e6e0_1;

void sub_14592e6e0(struct s_14592e6e0_0 *a1, struct s_14592e6e0_1 *a2);

#ifdef __cplusplus
}
#endif
