#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c27c50_0 s_140007b80_0
#define s_143c27c50_32 s_140001440_32

struct s_143c27c50_33 {
    uint8_t _pad_0x0[332];
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[3];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c27c50_33) == 340, "");

struct s_140007b80_0;

void sub_143c27c50(struct s_143c27c50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
