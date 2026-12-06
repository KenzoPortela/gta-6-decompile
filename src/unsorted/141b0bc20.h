#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0bc20_0 s_1419c5fc0_1

struct s_141b0bc20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0bc20_32) == 24, "");

struct s_1419c5fc0_1;

extern uint8_t g_149aea338[];
extern uint64_t g_149aea340;
extern uint64_t g_149aea348;
extern uint64_t g_149aea468;

uint64_t sub_141b0bc20(struct s_141b0bc20_0 *a1);

#ifdef __cplusplus
}
#endif
