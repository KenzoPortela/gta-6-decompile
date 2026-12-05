#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad1980_32 s_1407947a0_34
#define s_141ad1980_33 s_1407947a0_34
#define s_141ad1980_34 s_14005bce0_43

struct s_141ad1980_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad1980_0) == 24, "");
struct s_141ad1980_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad1980_1) == 56, "");
struct s_141ad1980_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ad1980_35) == 48, "");

struct s_141ad1980_0;
struct s_141ad1980_1;

void sub_141ad1980(struct s_141ad1980_0 *a1, struct s_141ad1980_1 *a2);

#ifdef __cplusplus
}
#endif
