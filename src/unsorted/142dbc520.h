#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbc520_2 s_1400016d0_33
#define s_142dbc520_32 s_140001550_32
#define s_142dbc520_33 s_140001550_33

struct s_142dbc520_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbc520_0) == 2288, "");

struct s_142dbc520_0;
struct s_1400016d0_33;

void sub_142dbc520(struct s_142dbc520_0 *a1, uint128_t a2, struct s_142dbc520_2 *a3);

#ifdef __cplusplus
}
#endif
