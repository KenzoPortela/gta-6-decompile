#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a51c40_0 s_1401afbd0_36

struct s_145a51bf0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a51bf0_32) == 24, "");

struct s_1401afbd0_36;

void *sub_145a51bf0(void *a1, uint32_t a2, struct s_145a51c40_0 *a3);
uint64_t sub_145a51c40(struct s_145a51c40_0 *a1);

#ifdef __cplusplus
}
#endif
