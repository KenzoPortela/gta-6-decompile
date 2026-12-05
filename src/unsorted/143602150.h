#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143602150_32 s_140004ce0_1
#define s_143602150_33 s_1400095e0_35

struct s_143602150_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602150_0) == 16, "");
struct s_143602150_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602150_1) == 24, "");

struct s_143602150_0;
struct s_143602150_1;

int8_t sub_143602150(struct s_143602150_0 *a1, struct s_143602150_1 *a2);

#ifdef __cplusplus
}
#endif
