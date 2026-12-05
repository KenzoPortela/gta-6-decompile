#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f1d20_33 s_1414f1d20_32
#define s_1414f1d20_34 s_1414f1d20_32
#define s_1414f1d20_35 s_1414f1d20_32

struct s_1414f1d20_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1d20_0) == 56, "");
struct s_1414f1d20_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f1d20_32) == 22, "");

struct s_1414f1d20_0;

void *sub_1414f1d20(struct s_1414f1d20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
