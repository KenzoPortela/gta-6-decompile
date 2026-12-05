#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455d1f00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d1f00_0) == 12, "");
struct s_1455d1f00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d1f00_32) == 200, "");

struct s_1455d1f00_0;

struct s_1455d1f00_0 *sub_1455d1f00(struct s_1455d1f00_0 *a1);

#ifdef __cplusplus
}
#endif
