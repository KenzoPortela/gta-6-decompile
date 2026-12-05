#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e6b70_1 s_1404bf940_1

struct s_1414e6b70_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6b70_0) == 40, "");

struct s_1414e6b70_0;
struct s_1404bf940_1;

struct s_1414e6b70_0 *sub_1414e6b70(struct s_1414e6b70_0 *a1, struct s_1414e6b70_1 *a2);

#ifdef __cplusplus
}
#endif
