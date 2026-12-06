#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14200d680_33 s_1400fb5b0_33
#define s_14200d680_34 s_140088f00_0

struct s_14200d680_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200d680_32) == 16, "");

extern uint8_t g_1484a5a1f;

uint64_t sub_14200d680(uint32_t a1);

#ifdef __cplusplus
}
#endif
