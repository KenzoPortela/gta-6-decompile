#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141583730_0 s_1400095e0_32

struct s_141583730_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[80];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583730_32) == 328, "");

struct s_1400095e0_32;

void *sub_141583730(struct s_141583730_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
