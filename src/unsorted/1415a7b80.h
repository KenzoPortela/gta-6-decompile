#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a7b80_1 s_1400016d0_33
#define s_1415a7b80_33 s_14006bc20_32
#define s_1415a7b80_35 s_140007340_32

struct s_1415a7b80_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a7b80_34) == 92, "");
#define s_1415a7b80_32 class_1463e5de0

struct class_1466b2310;
struct s_1400016d0_33;

void sub_1415a7b80(struct class_1466b2310 *a1, struct s_1415a7b80_1 *a2);

#ifdef __cplusplus
}
#endif
