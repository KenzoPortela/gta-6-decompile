#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dcac20_32 s_140001440_32
#define s_142dcac20_33 s_1400019e0_34
#define s_142dcac20_36 s_1400019e0_34
#define s_142dcac20_37 s_1400019e0_34
#define s_142dcac20_38 s_140158c60_2
#define s_142dcac20_39 s_1400019e0_34

struct s_142dcac20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcac20_0) == 120, "");
#define s_142dcac20_35 class_1463b7340
#define s_142dcac20_34 class_1463b81e0

struct s_142dcac20_0;

int32_t sub_142dcac20(struct s_142dcac20_0 *a1);

#ifdef __cplusplus
}
#endif
