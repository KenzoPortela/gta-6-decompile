#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143600bf0_1 s_140040120_33

struct s_143600bf0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143600bf0_32) == 16, "");

struct s_140040120_33;

void sub_143600bf0(void *a1, struct s_143600bf0_1 *a2);

#ifdef __cplusplus
}
#endif
