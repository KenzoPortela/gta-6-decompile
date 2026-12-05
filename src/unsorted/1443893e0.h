#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443893e0_32 s_1402c8430_33
#define s_144e0aef0_1 s_140028390_0
#define s_140028390_0 s_140003c30_33

struct s_1443893e0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443893e0_0) == 40, "");

struct s_1401b3800_1;
struct s_1443893e0_0;
struct s_140003c30_33;

struct s_144e0aef0_1 *sub_1443893e0(struct s_1443893e0_0 *a1, struct s_144e0aef0_1 *a2, struct s_1401b3800_1 *a3);

#ifdef __cplusplus
}
#endif
