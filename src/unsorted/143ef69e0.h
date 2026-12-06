#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef6a00_34 s_140006c10_32

struct s_143ef6a00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6a00_0) == 16, "");
struct s_143ef6a00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6a00_32) == 12, "");
struct s_143ef6a00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6a00_33) == 24, "");

struct s_143ef6a00_0;

float sub_143ef69e0(uint128_t a1, float a2);
void *sub_143ef6a00(struct s_143ef6a00_0 *a1);

#ifdef __cplusplus
}
#endif
