#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442f2290_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f2290_0) == 40, "");
struct s_1442f2290_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f2290_1) == 40, "");
struct s_1442f2290_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f2290_32) == 48, "");
struct s_1442f2290_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f2290_33) == 48, "");

struct s_1442f2290_0;
struct s_1442f2290_1;

uint64_t sub_1442f2290(struct s_1442f2290_0 *a1, struct s_1442f2290_1 *a2);

#ifdef __cplusplus
}
#endif
