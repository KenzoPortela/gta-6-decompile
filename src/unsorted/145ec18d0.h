#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ec18d0_32 s_140257b40_0
#define s_145ec18d0_33 s_140257b40_0
#define s_145ec18d0_34 s_140218690_34

struct s_145ec18d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec18d0_0) == 24, "");
struct s_145ec18d0_1 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec18d0_1) == 120, "");
struct s_145ec18d0_35 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec18d0_35) == 112, "");

struct s_145ec18d0_0;
struct s_145ec18d0_1;

void sub_145ec18d0(struct s_145ec18d0_0 *a1, struct s_145ec18d0_1 *a2);

#ifdef __cplusplus
}
#endif
