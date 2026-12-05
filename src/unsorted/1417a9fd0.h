#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417a9fe0_32 s_140001550_32
#define s_1417a9fe0_33 s_140003a10_33
#define s_1417a9fe0_34 s_140003fc0_33
#define s_1417a9fe0_35 s_140003a10_33
#define s_1417a9fe0_36 s_140003a10_33

struct s_1417a9fe0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[164];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9fe0_0) == 264, "");

struct s_1417a9fe0_0;

void sub_1417a9fd0(uint64_t a1, struct s_1417a9fe0_0 *a2);
struct s_1417a9fe0_0 *sub_1417a9fe0(struct s_1417a9fe0_0 *a1);

#ifdef __cplusplus
}
#endif
