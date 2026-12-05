#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c9650_1 s_140007b80_0
#define s_1455c9650_32 s_140003ab0_36

struct s_1455c9650_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c9650_0) == 73, "");

struct s_1455c9650_0;
struct s_140007b80_0;

void sub_1455c9650(struct s_1455c9650_0 *a1, struct s_1455c9650_1 *a2);

#ifdef __cplusplus
}
#endif
