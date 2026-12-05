#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145507bc0_0 s_1408a4e50_0

struct s_145507bc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[32];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145507bc0_1) == 288, "");

struct s_1408a4e50_0;
struct s_145507bc0_1;

void sub_145507bc0(struct s_145507bc0_0 *a1, struct s_145507bc0_1 *a2);

#ifdef __cplusplus
}
#endif
