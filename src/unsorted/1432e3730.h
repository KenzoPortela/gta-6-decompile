#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432e3770_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[58];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e3770_0) == 72, "");

struct s_1432e3770_0;

struct s_1432e3770_0 *sub_1432e3730(void);
void sub_1432e3760(uint64_t a1, struct s_1432e3770_0 *a2);
struct s_1432e3770_0 *sub_1432e3770(struct s_1432e3770_0 *a1);

#ifdef __cplusplus
}
#endif
