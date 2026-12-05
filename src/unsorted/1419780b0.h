#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141978140_0 s_140060330_0

struct s_1419780b0_0 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[2];
    uint16_t f0x16a_16;
    uint8_t _pad_0x16c[4];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[2];
    uint16_t f0x17a_16;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[2];
    uint16_t f0x18a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419780b0_0) == 396, "");

struct s_1419780b0_0;
struct s_140060330_0;

extern uint64_t g_149dd6ed8;
extern uint64_t g_149dd6ee0;

int32_t sub_1419780b0(struct s_1419780b0_0 *a1, uint8_t a2);
int8_t sub_141978140(struct s_141978140_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
