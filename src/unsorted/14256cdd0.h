#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b91720_0 s_1428aad50_0

struct s_14256ce20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256ce20_0) == 124, "");

struct s_14256ce20_0;
struct s_1428aad50_0;

struct s_14256ce20_0 *sub_14256cdd0(void);
void sub_14256ce00(uint64_t a1, struct s_14256ce20_0 *a2);
void sub_14256ce10(uint64_t a1, struct s_145b91720_0 *a2);
struct s_14256ce20_0 *sub_14256ce20(struct s_14256ce20_0 *a1);

#ifdef __cplusplus
}
#endif
