#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142223770_1 s_140007b80_0

struct s_142223770_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142223770_0) == 56, "");
struct s_142223770_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[30];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142223770_32) == 48, "");

struct s_142223770_0;
struct s_140007b80_0;

void sub_142223770(struct s_142223770_0 *a1, struct s_142223770_1 *a2);

#ifdef __cplusplus
}
#endif
