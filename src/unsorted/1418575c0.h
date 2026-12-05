#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418575c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[408];
    uint16_t f0x1a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418575c0_0) == 418, "");

struct s_1418575c0_0;

struct s_1418575c0_0 *sub_1418575c0(struct s_1418575c0_0 *a1);
void *sub_1418575f0(void *a1);

#ifdef __cplusplus
}
#endif
