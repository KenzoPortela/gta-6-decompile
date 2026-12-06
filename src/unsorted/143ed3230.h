#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ed3230_0 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[2];
    uint16_t f0x162_16;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[2];
    uint16_t f0x172_16;
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[2];
    uint16_t f0x182_16;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[2];
    uint16_t f0x192_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ed3230_0) == 404, "");

struct s_143ed3230_0;

uint64_t sub_143ed3230(struct s_143ed3230_0 *a1);

#ifdef __cplusplus
}
#endif
