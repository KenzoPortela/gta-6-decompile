#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143530200_1 s_140001440_32

struct s_143530200_0 {
    uint8_t _pad_0x0[6032];
    uint64_t f0x1790_64;
    uint32_t f0x1798_32;
    uint8_t _pad_0x179c[4];
    uint32_t f0x17a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530200_0) == 6052, "");
struct s_143530200_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530200_32) == 16, "");

struct s_143530200_0;
struct s_140001440_32;

void sub_143530200(struct s_143530200_0 *a1, struct s_143530200_1 *a2);

#ifdef __cplusplus
}
#endif
