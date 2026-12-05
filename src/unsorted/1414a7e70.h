#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a7e70_0 s_1414a7de0_33
#define s_1414a7de0_33 s_14046d820_33

struct s_1414a7e70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7e70_32) == 96, "");

struct s_14046d820_33;

void sub_1414a7e70(struct s_1414a7e70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
