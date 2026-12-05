#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205fff0_0 s_14205feb0_0
#define s_14205fff0_32 s_1400f3720_47
#define s_14205fff0_33 s_1400f3720_47
#define s_14205fff0_34 s_14004a9e0_33
#define s_14205fff0_35 s_14004a9e0_33
#define s_14205fff0_36 s_140082520_32

struct s_14205fff0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[864];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205fff0_1) == 970, "");

struct s_14205feb0_0;
struct s_14205fff0_1;

int8_t sub_14205fff0(struct s_14205fff0_0 *a1, struct s_14205fff0_1 *a2);

#ifdef __cplusplus
}
#endif
