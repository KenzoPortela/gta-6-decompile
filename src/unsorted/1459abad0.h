#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459abad0_0 s_1400f1680_0
#define s_1459abad0_33 s_140004ce0_1

struct s_1459abad0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459abad0_32) == 24, "");

struct s_1400f1680_0;

void sub_1459abad0(struct s_1459abad0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
