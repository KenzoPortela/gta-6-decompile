#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca8c00_1 s_141ca8c00_0
#define s_141ca8c00_32 s_141ca8c00_16

struct s_141ca8c00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca8c00_0) == 16, "");
struct s_141ca8c00_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[29];
    uint64_t f0x21_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca8c00_16) == 41, "");

struct s_141ca8c00_0;
struct s_141ca8c00_0;

void sub_141ca8c00(struct s_141ca8c00_0 *a1, struct s_141ca8c00_1 *a2);

#ifdef __cplusplus
}
#endif
