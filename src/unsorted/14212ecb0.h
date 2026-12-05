#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212ecb0_1 s_140502f70_0
#define s_14212ecb0_33 s_14001de10_33

struct s_14212ecb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212ecb0_0) == 16, "");
struct s_14212ecb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212ecb0_32) == 15160, "");

struct s_14212ecb0_0;
struct s_140502f70_0;

void sub_14212ecb0(struct s_14212ecb0_0 *a1, struct s_14212ecb0_1 *a2);

#ifdef __cplusplus
}
#endif
