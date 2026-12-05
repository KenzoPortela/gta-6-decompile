#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141436dc0_35 s_1400016d0_33
#define s_141436dc0_33 s_1400095a0_32
#define s_141436dc0_34 s_1400cb1a0_38
#define s_140b29440_0 s_1400016d0_33

struct s_141436dc0_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
    uint8_t _pad_0x660[20];
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141436dc0_32) == 1656, "");

struct s_1400016d0_33;

int32_t sub_141436dc0(struct s_140b29440_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
