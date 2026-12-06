#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e8e470_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8e470_0) == 20, "");
struct s_143e8e470_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8e470_32) == 108, "");

struct s_143e8e470_0;

int8_t sub_143e8e470(struct s_143e8e470_0 *a1);

#ifdef __cplusplus
}
#endif
