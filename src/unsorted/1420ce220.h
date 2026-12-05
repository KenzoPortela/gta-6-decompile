#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ce220_32 s_14032a8a0_32
#define s_1420ce220_33 s_14032a8a0_32

struct s_1420ce220_0 {
    uint8_t _pad_0x0[243594];
    uint16_t f0x3b78a_16;
    uint8_t _pad_0x3b78c[2];
    uint16_t f0x3b78e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ce220_0) == 243600, "");

struct s_1420ce220_0;

void sub_1420ce220(struct s_1420ce220_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
