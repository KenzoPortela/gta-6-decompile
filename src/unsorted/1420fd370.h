#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fd370_0 s_1401b6170_1
#define s_1420fd370_32 s_140001440_34

struct s_1420fd370_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[68];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fd370_33) == 152, "");

struct s_1401b6170_1;

uint64_t sub_1420fd370(struct s_1420fd370_0 *a1);

#ifdef __cplusplus
}
#endif
