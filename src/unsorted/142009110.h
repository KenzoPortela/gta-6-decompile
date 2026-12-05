#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142009110_32 s_1400016d0_33
#define s_142009110_0 s_141089140_1
#define s_142009110_33 s_1403c84d0_38
#define s_142009110_34 s_14019bd50_35
#define s_142009110_35 s_140001440_32
#define s_142009110_37 s_1400b3550_77
#define s_142009110_38 s_14000a690_32
#define s_141089140_1 s_140123730_33

struct s_142009110_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142009110_36) == 48, "");

struct s_140123730_33;

void sub_142009110(struct s_142009110_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
