#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141626660_0 {
    uint8_t _pad_0x0[31712];
    uint64_t f0x7be0_64;
    uint32_t f0x7be8_32;
    uint8_t _pad_0x7bec[4];
    uint32_t f0x7bf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626660_0) == 31732, "");
struct s_141626660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141626660_32) == 24, "");

struct s_141626660_0;

void sub_141626650(uint64_t a1);
void sub_141626660(struct s_141626660_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
