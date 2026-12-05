#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141471ab0_32 s_140001440_34
#define s_141471ab0_33 s_1400b0140_32

struct s_141471ab0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141471ab0_0) == 40, "");

struct s_141471ab0_0;

extern uint8_t g_149e8dc78[];
extern uint8_t g_149e8dc84;
extern uint8_t g_149e8dc88[];
extern uint8_t g_149e8dc94;
extern uint32_t g_14a9f03a4;

void sub_141471ab0(struct s_141471ab0_0 *a1);
void sub_141471ca0(void);

#ifdef __cplusplus
}
#endif
