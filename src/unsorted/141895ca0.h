#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141895ca0_33 s_1401aded0_32

struct s_141895ca0_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[504];
    uint64_t f0x388_64;
    uint16_t f0x390_16;
    uint8_t _pad_0x392[108];
    uint8_t f0x3fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141895ca0_32) == 1023, "");

extern uint64_t g_1476d4fd0;
extern uint32_t g_1476d4fd8;
extern uint64_t g_1476d4fe0;

void sub_141895ca0(void);
uint64_t sub_141895d60(void *a1, uint16_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
