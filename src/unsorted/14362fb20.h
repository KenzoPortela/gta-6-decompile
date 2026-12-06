#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14362fb20_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362fb20_0) == 272, "");

struct s_14362fb20_0;

uint32_t sub_14362fb20(struct s_14362fb20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
