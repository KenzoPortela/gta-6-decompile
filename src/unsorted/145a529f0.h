#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a52a20_32 s_1400016d0_33
#define s_145a52a20_0 s_140007b80_0
#define s_144ec35b0_0 s_1400016d0_33

struct s_145a52a20_33 {
    uint8_t _pad_0x0[4924];
    uint8_t f0x133c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a52a20_33) == 4925, "");

struct s_1400016d0_33;
struct s_140007b80_0;

void sub_145a529f0(void *a1);
void sub_145a52a20(struct s_145a52a20_0 *a1, uint128_t a2);
void sub_145a52af0(struct s_144ec35b0_0 *a1);

#ifdef __cplusplus
}
#endif
