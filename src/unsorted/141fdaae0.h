#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdaae0_32 s_1400027a0_34
#define s_141fdaae0_33 s_14001a900_33

struct s_141fdaae0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[688];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdaae0_0) == 712, "");

struct s_141fdaae0_0;

int8_t sub_141fdaae0(struct s_141fdaae0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
