#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a67f20_33 s_1400016d0_33
#define s_144a67f20_34 s_1400016d0_33
#define s_144a67f20_1 s_141930bd0_32
#define s_144a67f20_32 s_140001440_34

struct s_144a67f20_35 {
    uint8_t _pad_0x0[7900];
    uint32_t f0x1edc_32;
    uint32_t f0x1ee0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a67f20_35) == 7908, "");
#define s_144a67f20_0 class_1466cd9d0

struct class_1466cd9d0;
struct s_141930bd0_32;

int32_t sub_144a67f20(struct class_1466cd9d0 *a1, struct s_144a67f20_1 *a2);

#ifdef __cplusplus
}
#endif
