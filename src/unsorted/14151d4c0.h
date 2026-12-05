#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14151d4c0_32 s_1404eb0f0_3

struct s_14151d4c0_0 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[168];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d4c0_0) == 840, "");

struct s_14151d4c0_0;

uint64_t sub_14151d4c0(struct s_14151d4c0_0 *a1);

#ifdef __cplusplus
}
#endif
