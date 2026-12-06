#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b1390_32 s_140001440_32
#define s_1426b1390_33 s_140001440_34
#define s_1426b1390_34 s_140001440_34
#define s_141754360_0 s_141729570_0

struct s_1426b1390_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b1390_0) == 16, "");

struct s_141729570_0;
struct s_1426b1390_0;

struct s_141754360_0 *sub_1426b1390(struct s_1426b1390_0 *a1);

#ifdef __cplusplus
}
#endif
