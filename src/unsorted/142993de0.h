#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142993e20_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint32_t f0x26_32;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142993e20_0) == 43, "");

struct s_142993e20_0;

struct s_142993e20_0 *sub_142993de0(void);
void sub_142993e10(uint64_t a1, struct s_142993e20_0 *a2);
struct s_142993e20_0 *sub_142993e20(struct s_142993e20_0 *a1);

#ifdef __cplusplus
}
#endif
