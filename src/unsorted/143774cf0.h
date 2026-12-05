#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143774cf0_32 s_140c6b170_33
#define s_143774cf0_33 s_140001440_34
#define s_143774cf0_34 s_14025f410_34
#define s_143774cf0_37 s_140001440_34

struct s_143774cf0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143774cf0_0) == 256, "");
struct s_143774cf0_35 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143774cf0_35) == 256, "");
struct s_143774cf0_36 {
    uint8_t _pad_0x0[2244];
    uint32_t f0x8c4_32;
    uint64_t f0x8c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143774cf0_36) == 2256, "");

struct s_143774cf0_0;

float sub_143774cf0(struct s_143774cf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
