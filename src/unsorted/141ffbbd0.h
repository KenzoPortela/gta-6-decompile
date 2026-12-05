#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffbbd0_34 s_1400c0460_34
#define s_141ffbbd0_35 s_1400c0460_34

struct s_141ffbbd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffbbd0_32) == 160, "");
struct s_141ffbbd0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffbbd0_33) == 40, "");

extern uint8_t g_147f55f18[];

int32_t sub_141ffbbd0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
