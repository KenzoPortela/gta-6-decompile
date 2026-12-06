#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e00120_0 s_140450a80_32

struct s_143e00180_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e00180_0) == 16, "");
struct s_143e00180_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e00180_32) == 16, "");

struct s_140450a80_32;
struct s_143e00180_0;

int8_t sub_143e00120(struct s_143e00120_0 *a1, void *a2);
int8_t sub_143e00180(struct s_143e00180_0 *a1);

#ifdef __cplusplus
}
#endif
