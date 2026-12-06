#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145161cf0_1 s_140124b10_44

struct s_145161cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161cf0_0) == 16, "");
struct s_145161cf0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161cf0_16) == 40, "");

struct s_145161cf0_0;
struct s_140124b10_44;
struct s_145161cf0_16;

struct s_145161cf0_16 *sub_145161cf0(struct s_145161cf0_0 *a1, struct s_145161cf0_1 *a2);

#ifdef __cplusplus
}
#endif
