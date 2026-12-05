#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143989970_1 s_1403b4e50_1
#define s_143989970_32 s_1400262f0_0

struct s_143989970_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[480];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143989970_0) == 512, "");

struct s_143989970_0;
struct s_1403b4e50_1;

void sub_143989970(struct s_143989970_0 *a1, struct s_143989970_1 *a2);

#ifdef __cplusplus
}
#endif
