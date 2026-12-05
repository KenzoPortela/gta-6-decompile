#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd1030_35 s_1420251c0_33
#define s_145cd1030_32 s_140001440_32
#define s_145cd1030_34 s_14008e140_35

struct s_145cd1030_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd1030_33) == 4232, "");

int8_t sub_145cd1030(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
