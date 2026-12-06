#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14234df60_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[232];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234df60_1) == 352, "");

struct s_14234df60_1;

uint64_t sub_14234df60(uint64_t a1, struct s_14234df60_1 *a2);

#ifdef __cplusplus
}
#endif
