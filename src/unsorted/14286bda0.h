#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286bda0_32 s_140001440_32
#define s_14286bda0_36 s_140293fa0_33

struct s_14286bda0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286bda0_0) == 64, "");
struct s_14286bda0_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286bda0_33) == 128, "");
struct s_14286bda0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286bda0_34) == 48, "");
struct s_14286bda0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286bda0_35) == 24, "");

struct s_14286bda0_0;

void sub_14286bda0(struct s_14286bda0_0 *a1);

#ifdef __cplusplus
}
#endif
