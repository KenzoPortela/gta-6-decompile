#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e5ba0_33 s_140096f50_41

struct s_1453e5ba0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5ba0_0) == 56, "");
struct s_1453e5ba0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5ba0_32) == 64, "");
struct s_1453e5ba0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5ba0_34) == 16, "");

struct s_1453e5ba0_0;

void sub_1453e5ba0(struct s_1453e5ba0_0 *a1);

#ifdef __cplusplus
}
#endif
