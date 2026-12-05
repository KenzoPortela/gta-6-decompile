#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414726c0_32 s_1401774e0_33

struct s_1414726c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[9480];
    uint64_t f0x2538_64;
    uint32_t f0x2540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414726c0_0) == 9540, "");

struct s_1414726c0_0;
#define s_1414727a0_0 class_1462e6510
struct class_1462e6510;

int8_t sub_1414726c0(struct s_1414726c0_0 *a1, struct s_1414727a0_0 *a2);

#ifdef __cplusplus
}
#endif
