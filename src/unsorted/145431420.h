#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145431420_32 s_140003ab0_36

struct s_145431420_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145431420_0) == 112, "");

struct s_145431420_0;

void sub_145431420(struct s_145431420_0 *a1);

#ifdef __cplusplus
}
#endif
