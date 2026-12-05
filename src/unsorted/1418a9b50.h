#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418a9b50_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9b50_0) == 112, "");

struct s_1418a9b50_0;

uint64_t sub_1418a9b50(struct s_1418a9b50_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
