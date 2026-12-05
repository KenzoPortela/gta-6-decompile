#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a61c00_1 s_1400016d0_33

struct s_145b3e340_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e340_32) == 40, "");
struct s_145b3e380_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[16];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[16];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[16];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[16];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e380_0) == 520, "");
struct s_145b3e380_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3e380_1) == 128, "");

struct s_1400016d0_33;
struct s_145b3e380_0;
struct s_145b3e380_1;

uint128_t sub_145b3e340(struct s_141a61c00_1 *a1, struct s_145b3e380_1 *a2);
double sub_145b3e380(struct s_145b3e380_0 *a1, struct s_145b3e380_1 *a2);

#ifdef __cplusplus
}
#endif
