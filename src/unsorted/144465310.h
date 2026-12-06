#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144465310_33 s_140001830_35

struct s_144465310_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144465310_0) == 20, "");
struct s_144465310_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144465310_32) == 16, "");

struct s_144465310_0;

uint64_t sub_144465310(struct s_144465310_0 *a1);

#ifdef __cplusplus
}
#endif
