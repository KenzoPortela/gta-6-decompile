#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133cc10_1 s_1404eb960_34

struct s_14133cc10_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133cc10_32) == 68, "");

struct s_1404eb960_34;

void *sub_14133cc10(uint32_t a1, struct s_14133cc10_1 *a2);

#ifdef __cplusplus
}
#endif
