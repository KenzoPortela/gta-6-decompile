#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455eeb90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eeb90_0) == 24, "");
struct s_1455eeb90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455eeb90_1) == 16, "");

struct s_1455eeb90_0;
struct s_1455eeb90_1;

struct s_1455eeb90_0 *sub_1455eeb90(struct s_1455eeb90_0 *a1, struct s_1455eeb90_1 *a2);

#ifdef __cplusplus
}
#endif
