#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14547fd00_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547fd00_0) == 97, "");

struct s_14547fd00_0;

struct s_14547fd00_0 *sub_14547fd00(struct s_14547fd00_0 *a1);

#ifdef __cplusplus
}
#endif
