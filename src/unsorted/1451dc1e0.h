#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451dc1e0_34 s_1400525e0_35
#define s_1451dc1e0_0 s_140200cf0_0
#define s_1451dc1e0_16 s_140322710_0
#define s_1451dc1e0_33 s_140014650_34

struct s_1451dc1e0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451dc1e0_32) == 80, "");

struct s_140200cf0_0;
struct s_140322710_0;

struct s_1451dc1e0_16 *sub_1451dc1e0(struct s_1451dc1e0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
