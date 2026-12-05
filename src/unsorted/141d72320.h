#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d72320_32 s_1400095e0_32
#define s_141d72320_34 s_140293fa0_33

struct s_141d72320_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d72320_33) == 24, "");

extern uint8_t g_1476472b8[];
extern uint32_t g_1476472bc;
extern uint64_t g_1476472c0;

void sub_141d72320(void);

#ifdef __cplusplus
}
#endif
