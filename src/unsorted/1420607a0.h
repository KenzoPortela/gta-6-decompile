#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420607a0_1 s_14065f9a0_0
#define s_1420607a0_0 s_140096f50_46

struct s_1420607a0_32 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[26];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420607a0_32) == 64, "");

struct s_140096f50_46;
struct s_14065f9a0_0;

void sub_1420607a0(struct s_1420607a0_0 *a1, struct s_1420607a0_1 *a2);

#ifdef __cplusplus
}
#endif
