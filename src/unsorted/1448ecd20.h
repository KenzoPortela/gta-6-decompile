#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448ecd20_32 s_14014e5e0_33
#define s_1450b3ee0_0 s_140015390_0

struct s_1448ecd20_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448ecd20_1) == 88, "");

struct s_1448ecd20_1;
struct s_140015390_0;

void sub_1448ecd20(struct s_1450b3ee0_0 *a1, struct s_1448ecd20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
