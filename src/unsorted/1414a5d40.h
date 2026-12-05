#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a5d40_32 s_1400b2080_37
#define s_1414a5d40_34 s_140006ef0_33
#define s_1414a5d40_35 s_140006ef0_33

struct s_1414a5d40_33 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5d40_33) == 216, "");
struct s_1414a5de0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5de0_0) == 26, "");

struct class_1465f9580;
struct s_1414a5de0_0;

int32_t sub_1414a5de0(struct s_1414a5de0_0 *a1);

#ifdef __cplusplus
}
#endif
