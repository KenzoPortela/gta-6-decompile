#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ae0880_1 s_140b8baf0_0
#define s_143ae0880_32 s_14005d3e0_1
#define s_140b8baf0_0 s_140428410_1

struct s_143ae0880_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ae0880_0) == 16, "");

struct s_143ae0880_0;
struct s_140428410_1;

struct s_143ae0880_1 *sub_143ae0880(struct s_143ae0880_0 *a1, struct s_143ae0880_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
