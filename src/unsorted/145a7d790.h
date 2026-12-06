#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7d790_1 s_140541880_32
#define s_145a7d790_32 s_140001440_34

struct s_145a7d790_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7d790_0) == 85, "");

struct s_145a7d790_0;
struct s_140541880_32;

uint64_t sub_145a7d790(struct s_145a7d790_0 *a1, struct s_145a7d790_1 *a2);

#ifdef __cplusplus
}
#endif
