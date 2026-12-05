#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211e800_0 {
    uint8_t _pad_0x0[856];
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[52];
    uint64_t f0x390_64;
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[24];
    uint16_t f0x3b4_16;
    uint8_t f0x3b6_8;
    uint16_t f0x3b7_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211e800_0) == 953, "");

struct s_14211e800_0;

struct s_14211e800_0 *sub_14211e800(struct s_14211e800_0 *a1);

#ifdef __cplusplus
}
#endif
