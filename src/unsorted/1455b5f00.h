#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b5f00_0 s_1400b8f40_32

struct s_1455b5f00_1 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[38];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b5f00_1) == 215, "");

struct s_1400b8f40_32;
struct s_1455b5f00_1;

void sub_1455b5f00(struct s_1455b5f00_0 *a1, struct s_1455b5f00_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
