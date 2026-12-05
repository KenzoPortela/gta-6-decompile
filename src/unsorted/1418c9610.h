#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418c9610_1 s_14001cf20_0
#define s_1418c9610_33 s_1400019e0_34

struct s_1418c9730_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9730_0) == 113, "");
#define s_1418c9730_1 class_1463fefa0
#define s_1418c9610_32 class_146628a10

struct class_1463fefa0;
struct s_14001cf20_0;
struct s_1418c9730_0;

struct s_1418c9730_0 *sub_1418c9730(struct s_1418c9730_0 *a1, struct class_1463fefa0 *a2);

#ifdef __cplusplus
}
#endif
