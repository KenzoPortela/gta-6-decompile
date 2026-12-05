#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411b740_0 s_1400016d0_33
#define s_14411b740_32 s_14000c2f0_35
#define s_14411b740_34 s_14000b5b0_33
#define s_14411b740_37 s_1401180c0_34

struct s_14411b740_35 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411b740_35) == 280, "");
struct s_14411b740_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411b740_36) == 58, "");
#define s_14411b740_33 class_1463e5de0

struct s_1400016d0_33;

void sub_14411b740(struct s_14411b740_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
