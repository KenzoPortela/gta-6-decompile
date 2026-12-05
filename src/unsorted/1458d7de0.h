#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d7de0_32 s_14001cf20_0
#define s_141bef010_0 s_1408e92a0_0
#define s_1408e92a0_0 s_140005030_32

struct s_1458d7de0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d7de0_0) == 24, "");

struct s_140005030_32;
struct s_1458d7de0_0;

void sub_1458d7de0(struct s_1458d7de0_0 *a1, uint64_t a2, struct s_141bef010_0 *a3);

#ifdef __cplusplus
}
#endif
