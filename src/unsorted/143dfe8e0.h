#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfe8e0_32 s_143df4c30_32

struct s_143dfe8e0_1 {
    uint64_t f0x0_64;
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe8e0_1) == 16, "");
struct s_143dfe980_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe980_0) == 16, "");
struct s_143dfe980_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe980_32) == 16, "");

struct s_143dfe8e0_1;
struct s_143dfe980_0;

int32_t sub_143dfe8e0(void *a1, struct s_143dfe8e0_1 *a2);
int8_t sub_143dfe980(struct s_143dfe980_0 *a1);

#ifdef __cplusplus
}
#endif
