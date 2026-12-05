#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dac680_33 s_141dac680_32

struct s_141dac680_32 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint8_t _pad_0x2a8[8];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dac680_32) == 696, "");

extern const uint8_t g_1463011dc[];
extern const uint8_t g_1463011e0[];

void sub_141dac680(void);

#ifdef __cplusplus
}
#endif
