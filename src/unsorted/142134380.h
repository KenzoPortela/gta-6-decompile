#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142134380_1 s_1400016d0_33
#define s_142134380_2 s_1400016d0_33
#define s_142134380_0 s_141713f60_33

struct s_142134380_32 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142134380_32) == 16016, "");
struct s_142134380_33 {
    uint8_t _pad_0x0[172736];
    uint64_t f0x2a2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142134380_33) == 172744, "");
struct s_142134380_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[6];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[582];
    uint8_t f0x251_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142134380_34) == 594, "");

struct s_141713f60_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_142134380(struct s_142134380_0 *a1, struct s_142134380_1 *a2, struct s_142134380_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
