#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f10f0_32 s_1405334e0_37
#define s_1444f10f0_34 s_1400b1780_35
#define s_1444f10f0_36 s_1400019e0_34
#define s_1444f10f0_37 s_140001440_34

struct s_1444f10f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f10f0_0) == 29, "");
struct s_1444f10f0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f10f0_1) == 16, "");
struct s_1444f10f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f10f0_33) == 24, "");
#define s_1444f10f0_35 class_146396a60

struct s_1444f10f0_0;
struct s_1444f10f0_1;

void sub_1444f10f0(struct s_1444f10f0_0 *a1, struct s_1444f10f0_1 *a2);

#ifdef __cplusplus
}
#endif
