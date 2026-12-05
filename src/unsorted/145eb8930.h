#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb8930_1 s_140007c20_0
#define s_145eb8930_34 s_140007c20_0
#define s_145eb8930_35 s_140007c20_36
#define s_145eb8930_33 s_145eb8930_32

struct s_145eb8930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb8930_0) == 24, "");
struct s_145eb8930_32 {
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb8930_32) == 1160, "");

struct s_145eb8930_0;
struct s_140007c20_0;

void sub_145eb8930(struct s_145eb8930_0 *a1, struct s_145eb8930_1 *a2);

#ifdef __cplusplus
}
#endif
