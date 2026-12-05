#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c541f0_32 s_1417921a0_32
#define s_141c541f0_33 s_1400ca9a0_35
#define s_141c541f0_34 s_1403b5880_0
#define s_144d9e2f0_0 s_1400525e0_35

struct s_141c541f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2328];
    uint64_t f0x930_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c541f0_0) == 2360, "");

struct s_141c541f0_0;
struct s_1400525e0_35;

void sub_141c541f0(struct s_141c541f0_0 *a1, void *a2, struct s_144d9e2f0_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
