#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac7930_1 s_141837610_32
#define s_141ac7930_32 s_141837610_33
#define s_141ac7930_33 s_141837610_34
#define s_141ac7930_34 s_141837610_36

struct s_141ac7930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac7930_0) == 32, "");

struct s_141ac7930_0;
struct s_141837610_32;

void sub_141ac7930(struct s_141ac7930_0 *a1, struct s_141ac7930_1 *a2);

#ifdef __cplusplus
}
#endif
