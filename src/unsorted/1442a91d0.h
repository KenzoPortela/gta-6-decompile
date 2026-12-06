#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442a91d0_16 s_1401432d0_34

struct s_1442a91d0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[276];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a91d0_0) == 517, "");

struct s_1442a91d0_0;
struct s_1401432d0_34;

struct s_1442a91d0_16 *sub_1442a91d0(struct s_1442a91d0_0 *a1);

#ifdef __cplusplus
}
#endif
