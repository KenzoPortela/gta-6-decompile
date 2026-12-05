#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421175a0_0 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64;
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421175a0_0) == 289, "");

struct s_1421175a0_0;

void sub_1421175a0(struct s_1421175a0_0 *a1);

#ifdef __cplusplus
}
#endif
