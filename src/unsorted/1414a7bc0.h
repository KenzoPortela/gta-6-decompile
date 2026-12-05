#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414a7be0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7be0_0) == 132, "");
struct s_1414a7be0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7be0_32) == 24, "");
struct s_1414a7be0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7be0_33) == 24, "");
struct s_1414a7be0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7be0_34) == 64, "");
struct s_1414a7be0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a7be0_35) == 208, "");

struct s_1414a7be0_0;

void sub_1414a7bc0(uint32_t a1, uint8_t a2);
void sub_1414a7be0(struct s_1414a7be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
