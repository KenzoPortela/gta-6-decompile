#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142762a70_0 s_142762a10_0

struct s_142762a10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142762a10_0) == 68, "");

struct s_142762a10_0;
struct s_142762a10_0;

struct s_142762a10_0 *sub_142762a10(struct s_142762a10_0 *a1, uint64_t a2, void *a3, uint64_t a4);
void sub_142762a70(struct s_142762a70_0 *a1, uint64_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
