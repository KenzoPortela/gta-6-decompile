#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bebfc0_1 s_1400016d0_33
#define s_141bebfc0_33 s_1418a27b0_32

struct s_141bebfc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[976];
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bebfc0_32) == 1060, "");
#define s_141bebfc0_0 class_14670c880

struct class_1463cd890;
struct s_1400016d0_33;

void sub_141bebfc0(struct class_1463cd890 *a1, struct s_141bebfc0_1 *a2);

#ifdef __cplusplus
}
#endif
