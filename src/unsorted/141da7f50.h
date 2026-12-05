#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141da7f50_0 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
    uint64_t f0x718_64;
    uint32_t f0x720_32;
    uint8_t _pad_0x724[8];
    uint32_t f0x72c_32;
    uint8_t _pad_0x730[4800];
    uint64_t f0x19f0_64;
    uint32_t f0x19f8_32;
    uint8_t _pad_0x19fc[4];
    uint64_t f0x1a00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141da7f50_0) == 6664, "");

struct s_141da7f50_0;

struct s_141da7f50_0 *sub_141da7f50(struct s_141da7f50_0 *a1);

#ifdef __cplusplus
}
#endif
