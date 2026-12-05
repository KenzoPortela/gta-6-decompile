#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141346f70_0 s_14010ab40_32

struct s_141a9a840_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9a840_0) == 16, "");
struct s_141a9a840_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9a840_32) == 20, "");
struct s_141a9a840_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9a840_33) == 24, "");
struct s_141a9a840_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9a840_34) == 48, "");

struct s_14010ab40_32;
struct s_141a9a840_0;

void sub_141a9a840(struct s_141a9a840_0 *a1);
uint64_t sub_141a9a8d0(struct s_141346f70_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
