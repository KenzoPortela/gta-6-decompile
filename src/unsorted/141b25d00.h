#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b25ea0_0 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[34];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b25ea0_0) == 61, "");

struct s_141b25ea0_0;

extern uint8_t g_1498c1900[];
extern uint32_t g_1498c1904;
extern uint64_t g_1498c1908;
extern uint8_t g_1498c1910[];
extern uint32_t g_1498c1914;
extern uint32_t g_1498c1918;
extern uint8_t g_1498c1920[];
extern uint64_t g_1498c1928;

void sub_141b25d00(uint32_t a1);
void sub_141b25e00(uint32_t a1);
struct s_141b25ea0_0 *sub_141b25ea0(struct s_141b25ea0_0 *a1);
int32_t sub_141b25ed0(uint32_t a1);

#ifdef __cplusplus
}
#endif
