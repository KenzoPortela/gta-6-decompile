#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142971920_32 s_140001000_32

struct s_142971920_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3656];
    uint64_t f0xe58_64;
    uint8_t _pad_0xe60[1820];
    uint32_t f0x157c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142971920_0) == 5504, "");

struct s_142971920_0;

extern uint64_t g_149e40850;

void sub_142971920(struct s_142971920_0 *a1);

#ifdef __cplusplus
}
#endif
