#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142007ef0_0 s_1400016d0_33
#define s_142007ef0_1 s_14002fc40_0
#define s_142007ef0_32 s_140008a30_3
#define s_142007ef0_36 s_14006a130_0
#define s_1451280a0_0 s_140341340_1

struct s_142007ef0_33 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142007ef0_33) == 1648, "");
struct s_142007ef0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142007ef0_34) == 40, "");
struct s_142007ef0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142007ef0_35) == 108, "");

struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_140341340_1;

uint128_t sub_142007ef0(struct s_142007ef0_0 *a1, struct s_142007ef0_1 *a2, struct s_1451280a0_0 *a3);

#ifdef __cplusplus
}
#endif
