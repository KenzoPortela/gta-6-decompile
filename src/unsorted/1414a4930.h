#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a4930_33 s_14001a900_38
#define s_1414a4a10_32 s_14000bb80_33

struct s_1414a4930_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint32_t f0x29_32;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4930_1) == 46, "");
struct s_1414a4930_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4930_32) == 80, "");

struct s_1414a4930_1;

int8_t sub_1414a4930(uint32_t a1, struct s_1414a4930_1 *a2);
void *sub_1414a4a10(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
