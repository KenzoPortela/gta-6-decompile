#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143622f00_34 s_140003fc0_36

struct s_143622f00_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143622f00_32) == 50, "");
struct s_143622f00_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143622f00_33) == 16, "");

void *sub_143622f00(uint32_t a1);

#ifdef __cplusplus
}
#endif
