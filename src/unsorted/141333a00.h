#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141333a00_1 s_1402bc1e0_32
#define s_141333a00_2 s_141333930_2
#define s_141333930_2 s_140a868e0_2

struct s_141333a00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141333a00_0) == 144, "");

struct s_141333a00_0;
struct s_1402bc1e0_32;
struct s_140a868e0_2;

struct s_141333a00_0 *sub_141333a00(struct s_141333a00_0 *a1, struct s_141333a00_1 *a2, struct s_141333a00_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
