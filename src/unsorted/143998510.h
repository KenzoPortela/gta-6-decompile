#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143998510_32 s_1400856c0_33
#define s_143998510_33 s_1400c0460_34
#define s_143998510_35 s_1401a8fa0_46

struct s_143998510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[937];
    uint8_t f0x3b9_8;
    uint8_t f0x3ba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998510_0) == 955, "");
struct s_143998510_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143998510_34) == 232, "");

struct s_143998510_0;

void sub_143998510(struct s_143998510_0 *a1);

#ifdef __cplusplus
}
#endif
