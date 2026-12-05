#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205a740_33 s_1400027a0_34
#define s_14205a740_34 s_14079f860_32
#define s_14205a740_35 s_140032130_34
#define s_14205a740_36 s_14079f860_32

struct s_14205a740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[176];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[32];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205a740_0) == 256, "");
struct s_14205a740_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205a740_32) == 40, "");

struct s_14205a740_0;

void sub_14205a740(struct s_14205a740_0 *a1);

#ifdef __cplusplus
}
#endif
