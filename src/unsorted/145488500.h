#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145488500_1 s_140ba3770_0
#define s_145488500_3 s_140007b80_0

struct s_145488500_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145488500_0) == 52, "");

struct s_145488500_0;
struct s_140ba3770_0;
struct s_140007b80_0;

void sub_145488500(struct s_145488500_0 *a1, struct s_145488500_1 *a2, uint32_t a3, struct s_145488500_3 *a4);

#ifdef __cplusplus
}
#endif
