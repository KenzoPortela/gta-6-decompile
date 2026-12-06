#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143762790_32 s_140001550_32
#define s_143762790_33 s_140003a10_33
#define s_143762790_34 s_140003fc0_33

struct s_143762790_16 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[60];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143762790_16) == 88, "");

struct s_143762790_16;

struct s_143762790_16 *sub_143762790(void);

#ifdef __cplusplus
}
#endif
