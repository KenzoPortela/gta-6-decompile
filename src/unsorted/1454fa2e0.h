#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fa2e0_0 s_1402a5e10_33
#define s_1454fa2e0_34 s_1420ad210_0
#define s_1454fa2e0_32 s_1400247d0_1
#define s_1454fa2e0_35 s_14029a420_1
#define s_1454fa2e0_36 s_1420bba80_36
#define s_1454fa2e0_37 s_140e80030_32

struct s_1454fa2e0_1 {
    uint8_t _pad_0x0[1424];
    uint16_t f0x590_16;
    uint8_t _pad_0x592[298];
    uint32_t f0x6bc_32;
    uint8_t _pad_0x6c0[48];
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[32];
    uint16_t f0x718_16;
    uint8_t f0x71a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fa2e0_1) == 1819, "");
#define s_1454fa2e0_33 class_146699e40

struct s_1402a5e10_33;
struct s_1454fa2e0_1;

void sub_1454fa2e0(struct s_1454fa2e0_0 *a1, struct s_1454fa2e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
