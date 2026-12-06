#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e004d0_0 s_140450a80_32

struct s_143e00600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e00600_0) == 16, "");
struct s_143e00600_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e00600_32) == 32, "");

struct s_1406b19e0_16;
struct s_140450a80_32;
struct s_143e00600_0;

struct s_1406b19e0_16 *sub_143e004d0(struct s_143e004d0_0 *a1, uint64_t a2, void *a3, void *a4);
struct s_1406b19e0_16 *sub_143e00600(struct s_143e00600_0 *a1);

#ifdef __cplusplus
}
#endif
