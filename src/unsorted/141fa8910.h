#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa8910_1 s_140001550_33
#define s_141fa8910_32 s_1400019e0_34

struct s_141fa8910_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[131];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa8910_0) == 208, "");

struct s_141fa8910_0;
struct s_140001550_33;

int32_t sub_141fa8910(struct s_141fa8910_0 *a1, struct s_141fa8910_1 *a2);

#ifdef __cplusplus
}
#endif
