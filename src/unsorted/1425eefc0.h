#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425eefc0_32 s_140082520_32

struct s_1425eefc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[144];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425eefc0_0) == 241, "");

struct s_1425eefc0_0;

void sub_1425eefc0(struct s_1425eefc0_0 *a1);

#ifdef __cplusplus
}
#endif
