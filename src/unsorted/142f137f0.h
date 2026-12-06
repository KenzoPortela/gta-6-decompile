#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f13830_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f13830_0) == 44, "");

struct s_142f13830_0;

struct s_142f13830_0 *sub_142f137f0(void);
void sub_142f13820(uint64_t a1, struct s_142f13830_0 *a2);
struct s_142f13830_0 *sub_142f13830(struct s_142f13830_0 *a1);

#ifdef __cplusplus
}
#endif
