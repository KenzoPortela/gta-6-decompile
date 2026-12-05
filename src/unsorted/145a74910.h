#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a74910_32 s_140001550_32
#define s_145a74910_33 s_140003a10_33
#define s_145a74910_34 s_140003fc0_33
#define s_145a74910_35 s_140003a10_33

struct s_145a74910_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[84];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a74910_0) == 180, "");

struct s_145a74910_0;

struct s_145a74910_0 *sub_145a74910(struct s_145a74910_0 *a1);

#ifdef __cplusplus
}
#endif
