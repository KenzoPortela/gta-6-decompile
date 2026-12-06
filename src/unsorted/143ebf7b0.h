#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ebf7f0_0 s_140004ce0_1

struct s_143ebf7f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[264];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[12];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebf7f0_32) == 304, "");

struct s_140004ce0_1;

void *sub_143ebf7b0(void *a1, ...);
uint64_t sub_143ebf7f0(struct s_143ebf7f0_0 *a1);

#ifdef __cplusplus
}
#endif
