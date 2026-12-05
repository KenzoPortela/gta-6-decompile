#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dfd050_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[81928];
    uint8_t f0x14020_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfd050_0) == 81953, "");

struct s_141dfd050_0;

struct s_141dfd050_0 *sub_141dfd050(struct s_141dfd050_0 *a1);

#ifdef __cplusplus
}
#endif
