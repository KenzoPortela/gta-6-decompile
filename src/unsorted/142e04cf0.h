#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e04cf0_1 s_141910010_1

struct s_142e04cf0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[56];
    uint8_t f0x100_8;
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e04cf0_0) == 258, "");

struct s_142e04cf0_0;
struct s_141910010_1;

int8_t sub_142e04cf0(struct s_142e04cf0_0 *a1, struct s_142e04cf0_1 *a2);

#ifdef __cplusplus
}
#endif
