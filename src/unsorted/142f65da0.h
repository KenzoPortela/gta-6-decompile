#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f65da0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65da0_0) == 48, "");
struct s_142f65da0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65da0_1) == 21, "");

struct s_142f65da0_0;
struct s_142f65da0_1;

int8_t sub_142f65da0(struct s_142f65da0_0 *a1, struct s_142f65da0_1 *a2);

#ifdef __cplusplus
}
#endif
