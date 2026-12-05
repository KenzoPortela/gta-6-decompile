#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446a8200_0 s_1400016d0_33
#define s_1446a8200_32 s_1400016d0_33
#define s_1446a8200_35 s_1402b7250_1
#define s_1446a8200_34 s_1400aee10_36

struct s_1446a8200_33 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
    uint8_t _pad_0x1b88[96];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a8200_33) == 7152, "");

struct s_1400016d0_33;

uint128_t sub_1446a8200(struct s_1446a8200_0 *a1);

#ifdef __cplusplus
}
#endif
