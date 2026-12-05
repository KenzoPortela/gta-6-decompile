#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419665c0_0 s_1400016d0_33
#define s_1419665c0_33 s_140101320_33
#define s_1419665c0_34 s_140001440_34
#define s_1419665c0_35 s_1404eb0f0_3
#define s_1419665c0_36 s_140003730_35
#define s_1419665c0_37 s_140001440_34

struct s_1419665c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419665c0_32) == 36, "");

struct s_1400016d0_33;

void sub_1419665c0(struct s_1419665c0_0 *a1);

#ifdef __cplusplus
}
#endif
