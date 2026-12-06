#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14378c740_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint16_t f0x15_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378c740_0) == 23, "");

struct s_14378c740_0;

struct s_14378c740_0 *sub_14378c700(void);
void sub_14378c730(uint64_t a1, struct s_14378c740_0 *a2);
struct s_14378c740_0 *sub_14378c740(struct s_14378c740_0 *a1);

#ifdef __cplusplus
}
#endif
