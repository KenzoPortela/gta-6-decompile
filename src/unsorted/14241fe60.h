#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14241fe60_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241fe60_0) == 56, "");
struct s_14241fe60_1 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint16_t f0xd_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14241fe60_1) == 15, "");

struct s_14241fe60_0;
struct s_14241fe60_1;

struct s_14241fe60_0 *sub_14241fe60(struct s_14241fe60_0 *a1, struct s_14241fe60_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
