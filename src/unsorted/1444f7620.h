#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f7620_0 s_140007b80_0
#define s_1444f7620_32 s_140001440_32
#define s_1444f7620_35 s_14006a130_0

struct s_1444f7620_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f7620_33) == 1624, "");
struct s_1444f7620_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f7620_34) == 56, "");

struct s_140007b80_0;

void sub_1444f7620(struct s_1444f7620_0 *a1);

#ifdef __cplusplus
}
#endif
