#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417752e0_32 s_140001550_32
#define s_1417752e0_33 s_140003a10_33
#define s_1417752e0_34 s_140003fc0_33

struct s_1417752e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[24];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417752e0_0) == 68, "");

struct s_1417752e0_0;

struct s_1417752e0_0 *sub_1417752e0(struct s_1417752e0_0 *a1);

#ifdef __cplusplus
}
#endif
