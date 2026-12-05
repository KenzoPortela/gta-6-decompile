#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141abe8c0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[32];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abe8c0_1) == 306, "");

struct s_141abe8c0_1;

void sub_141abe7c0(uint32_t a1, void *a2);
void sub_141abe8c0(uint32_t a1, struct s_141abe8c0_1 *a2);

#ifdef __cplusplus
}
#endif
