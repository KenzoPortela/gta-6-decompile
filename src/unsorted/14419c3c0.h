#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14419c3c0_33 s_1400f9670_36
#define s_14419c3c0_34 s_140002320_36

struct s_14419c3c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419c3c0_32) == 72, "");

uint64_t sub_14419c3c0(void);

#ifdef __cplusplus
}
#endif
