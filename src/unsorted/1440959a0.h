#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440959a0_16 s_142fd10f0_32

struct s_1440959a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440959a0_0) == 28, "");

struct s_1440959a0_0;
struct s_142fd10f0_32;

struct s_1440959a0_16 *sub_1440959a0(struct s_1440959a0_0 *a1);

#ifdef __cplusplus
}
#endif
