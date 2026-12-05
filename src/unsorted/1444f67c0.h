#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f67c0_0 s_140007b80_0
#define s_1444f67c0_1 s_14020a340_34
#define s_1444f67c0_32 s_140001440_32
#define s_1444f67c0_33 s_140082570_33

struct s_1444f67c0_34 {
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
    uint16_t f0x480_16;
    uint16_t f0x482_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f67c0_34) == 1156, "");

struct s_140007b80_0;
struct s_14020a340_34;

void sub_1444f67c0(struct s_1444f67c0_0 *a1, struct s_1444f67c0_1 *a2);

#ifdef __cplusplus
}
#endif
