#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc4e90_0 s_1400016d0_33
#define s_141fc4e90_33 s_1400016d0_33
#define s_141fc4e90_35 s_1400016d0_33
#define s_141fc4e90_34 s_141d0df90_0
#define s_141fc4e90_36 s_1400cbc00_34

struct s_141fc4e90_32 {
    uint8_t _pad_0x0[568];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[2300];
    uint32_t f0xb38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc4e90_32) == 2876, "");

struct s_1400016d0_33;

int32_t sub_141fc4e90(struct s_141fc4e90_0 *a1);

#ifdef __cplusplus
}
#endif
