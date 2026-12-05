#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14336b810_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336b810_0) == 80, "");
struct s_14336b810_1 {
    uint8_t _pad_0x0[67];
    uint8_t f0x43_8;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14336b810_1) == 124, "");

struct s_14336b810_0;
struct s_14336b810_1;

struct s_14336b810_0 *sub_14336b810(struct s_14336b810_0 *a1, struct s_14336b810_1 *a2);

#ifdef __cplusplus
}
#endif
