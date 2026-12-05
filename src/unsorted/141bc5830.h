#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bc5830_32 s_140001550_32
#define s_141bc5830_33 s_140003a10_33
#define s_141bc5830_34 s_140003fc0_33
#define s_141bc5830_35 s_140003a10_33

struct s_141bc5830_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc5830_0) == 52, "");

struct s_141bc5830_0;

struct s_141bc5830_0 *sub_141bc5830(struct s_141bc5830_0 *a1);

#ifdef __cplusplus
}
#endif
