#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435fcb90_0 s_1414a7de0_33
#define s_1414a7de0_33 s_14046d820_33

struct s_1414a7eb0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7eb0_1) == 80, "");

struct s_1414a7eb0_1;
struct s_14046d820_33;

void sub_1414a7eb0(struct s_1435fcb90_0 *a1, struct s_1414a7eb0_1 *a2);

#ifdef __cplusplus
}
#endif
