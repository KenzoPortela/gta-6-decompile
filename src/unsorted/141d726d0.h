#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d726d0_0 s_141784040_0
#define s_141d726d0_32 s_141ba7bf0_0
#define s_141d726d0_34 s_141d726d0_33

struct s_141d726d0_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint8_t _pad_0x94[100];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[96];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d726d0_33) == 376, "");

struct s_141784040_0;

uint64_t sub_141d726d0(struct s_141d726d0_0 *a1);

#ifdef __cplusplus
}
#endif
