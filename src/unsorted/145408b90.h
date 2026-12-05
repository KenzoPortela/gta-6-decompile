#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145408b90_0 s_1400f8e20_33

struct s_145408b90_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145408b90_1) == 16, "");
struct s_145408b90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145408b90_32) == 49, "");

struct s_1400f8e20_33;
struct s_145408b90_1;

void sub_145408b90(struct s_145408b90_0 *a1, struct s_145408b90_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
