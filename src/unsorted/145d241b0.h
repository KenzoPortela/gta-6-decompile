#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d241b0_32 s_1400016d0_33
#define s_145d241b0_0 s_1404f4ef0_43

struct s_145d241b0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d241b0_33) == 49, "");

struct class_1463b0070;

void sub_145d241b0(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
