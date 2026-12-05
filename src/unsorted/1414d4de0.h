#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d5130_1 s_1414d4de0_0
#define s_1414d4de0_1 s_1407e6d50_0
#define s_1414d5130_0 s_1414d4de0_3
#define s_1414d4de0_32 s_140007b80_0

struct s_1414d4de0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[15];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4de0_0) == 168, "");
struct s_1414d4de0_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[128];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d4de0_3) == 160, "");

struct s_1414d4de0_0;
struct s_1407e6d50_0;
struct s_1414d4de0_3;
struct s_1414d4de0_3;
struct s_1414d4de0_0;

int32_t sub_1414d4de0(struct s_1414d4de0_0 *a1, struct s_1414d4de0_1 *a2, void *a3, struct s_1414d4de0_3 *a4, uint64_t a5, uint64_t a6);
void sub_1414d5130(struct s_1414d5130_0 *a1, struct s_1414d5130_1 *a2);

#ifdef __cplusplus
}
#endif
