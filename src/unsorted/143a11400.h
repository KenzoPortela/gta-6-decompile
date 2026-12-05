#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a11400_1 s_140150ab0_32

struct s_143a11400_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a11400_0) == 32, "");
struct s_143a11400_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a11400_32) == 32, "");

struct s_143a11400_0;
struct s_140150ab0_32;

void sub_143a11400(struct s_143a11400_0 *a1, struct s_143a11400_1 *a2);

#ifdef __cplusplus
}
#endif
