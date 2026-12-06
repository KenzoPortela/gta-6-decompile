#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c93590_1 s_1400016d0_33

struct s_141c93590_32 {
    uint8_t _pad_0x0[4400];
    uint64_t f0x1130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c93590_32) == 4408, "");
struct s_141c93590_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[12];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c93590_33) == 169, "");
#define s_141c93590_0 class_1463ca1c0

struct class_146660a50;
struct s_1400016d0_33;

void sub_141c93590(struct class_146660a50 *a1, struct s_141c93590_1 *a2);

#ifdef __cplusplus
}
#endif
