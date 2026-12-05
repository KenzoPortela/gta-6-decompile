#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145223cc0_1 s_1400f2190_0
#define s_145223cc0_32 s_1400f2190_32
#define s_145223cc0_2 s_140294130_3
#define s_145223cc0_33 s_1401811e0_34

struct s_145223cc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145223cc0_0) == 48, "");

struct s_145223cc0_0;
struct s_1400f2190_0;
struct s_140294130_3;

struct s_145223cc0_0 *sub_145223cc0(struct s_145223cc0_0 *a1, struct s_145223cc0_1 *a2, struct s_145223cc0_2 *a3);

#ifdef __cplusplus
}
#endif
