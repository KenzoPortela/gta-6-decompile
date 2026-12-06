#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144930930_0 s_14001b020_1
#define s_144930930_32 s_1401115c0_33

struct s_144930930_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144930930_1) == 88, "");
struct s_144930930_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144930930_16) == 40, "");

struct s_14001b020_1;
struct s_144930930_1;
struct s_144930930_16;

struct s_144930930_16 *sub_144930930(struct s_144930930_0 *a1, struct s_144930930_1 *a2);

#ifdef __cplusplus
}
#endif
