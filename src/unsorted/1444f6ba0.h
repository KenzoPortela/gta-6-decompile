#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f6ba0_0 s_140007b80_0
#define s_1444f6ba0_1 s_14020a340_34
#define s_1444f6ba0_32 s_140001440_32
#define s_1444f6ba0_33 s_140082570_33

struct s_1444f6ba0_34 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
    uint16_t f0x4c0_16;
    uint16_t f0x4c2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f6ba0_34) == 1220, "");

struct s_140007b80_0;
struct s_14020a340_34;

void sub_1444f6ba0(struct s_1444f6ba0_0 *a1, struct s_1444f6ba0_1 *a2);

#ifdef __cplusplus
}
#endif
