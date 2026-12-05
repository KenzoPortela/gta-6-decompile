#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141545b30_1 s_1400016d0_33
#define s_141545b30_32 s_140001440_34

struct s_141545b30_0 {
    uint8_t _pad_0x0[2844];
    uint32_t f0xb1c_32;
    uint8_t _pad_0xb20[192];
    uint32_t f0xbe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545b30_0) == 3044, "");

struct s_141545b30_0;
struct s_1400016d0_33;

void sub_141545b30(struct s_141545b30_0 *a1, struct s_141545b30_1 *a2);

#ifdef __cplusplus
}
#endif
