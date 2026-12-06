#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429cad80_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429cad80_0) == 116, "");

struct s_1428ab0a0_0;
struct s_1429cad80_0;

struct s_1429cad80_0 *sub_1429cad30(void);
void sub_1429cad60(uint64_t a1, struct s_1429cad80_0 *a2);
void sub_1429cad70(uint64_t a1, struct s_1428ab0a0_0 *a2);
struct s_1429cad80_0 *sub_1429cad80(struct s_1429cad80_0 *a1);

#ifdef __cplusplus
}
#endif
