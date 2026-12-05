#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452b1490_2 s_140001550_33
#define s_1452b1490_16 s_1411cd590_32
#define s_1452b1490_33 s_140063cc0_0

struct s_1452b1490_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b1490_32) == 32, "");

struct s_1411cd590_32;
struct s_140001550_33;

struct s_1452b1490_16 *sub_1452b1490(uint32_t a1, void *a2, struct s_1452b1490_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
