#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b5d50_0 s_14034f550_32

struct s_1455b5d50_1 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[46];
    uint8_t f0xde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b5d50_1) == 223, "");

struct s_14034f550_32;
struct s_1455b5d50_1;

void sub_1455b5d50(struct s_1455b5d50_0 *a1, struct s_1455b5d50_1 *a2);

#ifdef __cplusplus
}
#endif
