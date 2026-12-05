#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415d54b0_34 s_14001bdc0_34

struct s_1415d54b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d54b0_0) == 16, "");
struct s_1415d54b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d54b0_32) == 15160, "");
struct s_1415d54b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d54b0_33) == 24, "");

struct s_1415d54b0_0;

void sub_1415d54b0(struct s_1415d54b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
