#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14201f340_16 s_1400d5340_47
#define s_14201f340_33 s_140001440_32

struct s_14201f340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201f340_0) == 101, "");
struct s_14201f340_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14201f340_32) == 168, "");

struct s_14201f340_0;
struct s_1400d5340_47;

struct s_14201f340_16 *sub_14201f340(struct s_14201f340_0 *a1);

#ifdef __cplusplus
}
#endif
