#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418cf830_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[30];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cf830_0) == 36, "");

struct s_1418cf830_0;

void sub_1418cf820(uint64_t a1, struct s_1418cf830_0 *a2);
struct s_1418cf830_0 *sub_1418cf830(struct s_1418cf830_0 *a1);

#ifdef __cplusplus
}
#endif
