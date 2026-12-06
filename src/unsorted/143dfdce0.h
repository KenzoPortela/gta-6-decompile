#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfdce0_34 s_143ddf4f0_32

struct s_143dfdce0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdce0_0) == 24, "");
struct s_143dfdce0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdce0_32) == 12, "");
struct s_143dfdce0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdce0_33) == 40, "");

struct s_143dfdce0_0;

uint64_t sub_143dfdce0(struct s_143dfdce0_0 *a1);

#ifdef __cplusplus
}
#endif
