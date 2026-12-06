#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450162e0_32 s_1400016d0_32
#define s_1450162e0_33 s_14001a900_38
#define s_1450162e0_34 s_140004850_16

struct s_1450162e0_0 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[32];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[342];
    uint8_t f0x3f6_8;
    uint8_t f0x3f7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450162e0_0) == 1016, "");

struct s_1450162e0_0;

uint64_t class_14664c390__vf4(void);
int8_t sub_1450162e0(struct s_1450162e0_0 *a1);

#ifdef __cplusplus
}
#endif
