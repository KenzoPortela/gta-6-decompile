#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145049290_32 s_140001440_32

struct s_145049290_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145049290_0) == 160, "");
struct s_145049290_33 {
    uint8_t _pad_0x0[32900];
    uint32_t f0x8084_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145049290_33) == 32904, "");

struct s_145049290_0;

void sub_145049290(struct s_145049290_0 *a1);

#ifdef __cplusplus
}
#endif
