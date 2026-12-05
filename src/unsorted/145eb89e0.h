#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb89e0_1 s_140007c20_0
#define s_145eb89e0_34 s_140007c20_0
#define s_145eb89e0_35 s_1403e3bb0_37
#define s_145eb89e0_33 s_145eb89e0_32

struct s_145eb89e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb89e0_0) == 24, "");
struct s_145eb89e0_32 {
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb89e0_32) == 1096, "");

struct s_145eb89e0_0;
struct s_140007c20_0;

void sub_145eb89e0(struct s_145eb89e0_0 *a1, struct s_145eb89e0_1 *a2);

#ifdef __cplusplus
}
#endif
