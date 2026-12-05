#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bc400_0 s_14076fbd0_36
#define s_1453bc400_33 s_140001440_32
#define s_1453bc400_34 s_140050480_35
#define s_1453bc400_35 s_140007210_32

struct s_1453bc400_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bc400_32) == 840, "");

struct s_14076fbd0_36;

int32_t sub_1453bc400(struct s_1453bc400_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
