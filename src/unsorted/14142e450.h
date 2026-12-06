#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14142e480_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e480_0) == 112, "");

struct s_14142e480_0;

struct s_14142e480_0 *sub_14142e450(void);
struct s_14142e480_0 *sub_14142e480(struct s_14142e480_0 *a1);

#ifdef __cplusplus
}
#endif
