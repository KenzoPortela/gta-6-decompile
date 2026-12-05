#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc4b30_32 s_140001550_32
#define s_142bc4b30_33 s_140003a10_33
#define s_142bc4b30_35 s_140075480_35

struct s_142bc4b30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[72];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[1];
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc4b30_0) == 211, "");
struct s_142bc4b30_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc4b30_34) == 8, "");

struct s_142bc4b30_0;

void sub_142bc4b30(struct s_142bc4b30_0 *a1);

#ifdef __cplusplus
}
#endif
