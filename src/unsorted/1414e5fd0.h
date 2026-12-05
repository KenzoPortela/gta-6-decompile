#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e6000_0 s_1402bc1e0_32
#define s_1414e6000_33 s_1402bd670_32
#define s_1414e6000_32 s_140596330_39
#define s_1414e5fd0_1 s_140adf960_34
#define s_1414e6000_2 s_140b6a680_32

struct s_1414e5fd0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fd0_2) == 24, "");
struct s_1414e5fd0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fd0_32) == 144, "");
struct s_1414e5fd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5fd0_33) == 52, "");
struct s_1414e6000_1 {
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e6000_1) == 228, "");

struct s_140adf960_34;
struct s_1414e5fd0_2;
struct s_1402bc1e0_32;
struct s_1414e6000_1;
struct s_140b6a680_32;

void sub_1414e5fd0(uint64_t a1, struct s_1414e5fd0_1 *a2, struct s_1414e5fd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1414e6000(struct s_1414e6000_0 *a1, struct s_1414e6000_1 *a2, struct s_1414e6000_2 *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
