#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ef860_0 s_1401ea720_1

struct s_143ef7240_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7240_0) == 16, "");
struct s_143ef7240_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7240_32) == 12, "");
struct s_143ef7240_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7240_33) == 24, "");

struct s_1401ea720_1;
struct s_143ef7240_0;

int32_t sub_143ef7210(struct s_1401ef860_0 *a1, uint32_t a2);
void sub_143ef7240(struct s_143ef7240_0 *a1);

#ifdef __cplusplus
}
#endif
