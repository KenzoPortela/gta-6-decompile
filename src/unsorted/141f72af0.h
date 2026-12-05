#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f72af0_32 s_1405b28d0_40
#define s_141f72af0_34 s_1405b28d0_40
#define s_141f72af0_36 s_140261fe0_0
#define s_141f72af0_37 s_140261fe0_0
#define s_1454275b0_0 s_1400016d0_33

struct s_141f72af0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72af0_33) == 72, "");
struct s_141f72af0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72af0_35) == 72, "");

struct s_1400016d0_33;

int8_t sub_141f72af0(struct s_1454275b0_0 *a1, struct s_1454275b0_0 *a2);

#ifdef __cplusplus
}
#endif
