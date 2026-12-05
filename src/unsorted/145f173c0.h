#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f173c0_33 s_145208770_35
#define s_145f173c0_36 s_145208770_39
#define s_145f173c0_32 s_1400095e0_32
#define s_145f173c0_34 s_142065370_35
#define s_145f173c0_35 s_1400955c0_34
#define s_145f173c0_37 s_145208770_51

struct s_145f173c0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f173c0_0) == 48, "");
struct s_145f173c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[65];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f173c0_1) == 91, "");

struct s_145f173c0_0;
struct s_145f173c0_1;

int32_t sub_145f173c0(struct s_145f173c0_0 *a1, struct s_145f173c0_1 *a2);

#ifdef __cplusplus
}
#endif
