#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c5a110_32 s_1400016d0_33
#define s_143c5a110_0 s_140b73e00_0
#define s_143c5a110_34 s_14003aff0_32
#define s_143c5a110_36 s_1401a8fa0_46

struct s_143c5a110_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5a110_1) == 32, "");
struct s_143c5a110_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5a110_35) == 40, "");
#define s_143c5a110_33 class_1463e5de0

struct s_140b73e00_0;
struct s_143c5a110_1;

void sub_143c5a110(struct s_143c5a110_0 *a1, struct s_143c5a110_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
