#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f85420_32 s_140001440_32
#define s_141f85420_33 s_14006aff0_33
#define s_141f85420_34 s_140001440_34

struct s_141f85420_35 {
    uint8_t _pad_0x0[5656];
    uint64_t f0x1618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f85420_35) == 5664, "");

extern uint32_t g_14764588c;
extern uint32_t g_1476458b4;

void sub_141f85420(void);

#ifdef __cplusplus
}
#endif
