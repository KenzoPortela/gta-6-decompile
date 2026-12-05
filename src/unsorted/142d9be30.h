#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9be30_33 s_140001340_32

struct s_142d9be30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9be30_0) == 24, "");
struct s_142d9be30_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9be30_32) == 88, "");

struct s_142d9be30_0;

int8_t sub_142d9be30(struct s_142d9be30_0 *a1);

#ifdef __cplusplus
}
#endif
