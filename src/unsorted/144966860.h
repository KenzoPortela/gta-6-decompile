#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144966870_0 s_140095400_0
#define s_144966870_33 s_1400ca9a0_35

struct s_144966870_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966870_32) == 24, "");

struct s_140095400_0;

int8_t sub_144966860(uint32_t a1);
int8_t sub_144966870(struct s_144966870_0 *a1);

#ifdef __cplusplus
}
#endif
