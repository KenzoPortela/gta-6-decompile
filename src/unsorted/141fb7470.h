#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb7470_32 s_140001550_33
#define s_141fb7470_33 s_140003340_34

struct s_141fb7470_0 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[72];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb7470_0) == 484, "");

struct s_141fb7470_0;

void sub_141fb7470(struct s_141fb7470_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
