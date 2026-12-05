#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207d360_33 s_140144f40_34

struct s_14207d360_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[77];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207d360_0) == 238, "");
struct s_14207d360_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[230];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207d360_32) == 251, "");

struct s_14207d360_0;

int8_t sub_14207d360(struct s_14207d360_0 *a1);

#ifdef __cplusplus
}
#endif
