#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f75a10_32 {
    uint8_t _pad_0x0[526320];
    uint64_t f0x807f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f75a10_32) == 526328, "");

extern uint8_t g_1475e6f70[];
extern v256_t g_1475e6f90;
extern uint32_t g_1475e6fb0;
extern uint64_t g_1475e6fb8;
extern uint64_t g_1475e6fc0;
extern uint8_t g_1475e6fd0[];
extern uint64_t g_1475e6fd8;

int32_t sub_141f75a10(void);

#ifdef __cplusplus
}
#endif
