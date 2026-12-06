#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14591e730_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591e730_0) == 52, "");

struct s_14591e730_0;

struct s_14591e730_0 *sub_14591e700(void);
struct s_14591e730_0 *sub_14591e730(struct s_14591e730_0 *a1);

#ifdef __cplusplus
}
#endif
