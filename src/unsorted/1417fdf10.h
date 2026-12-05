#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fdf30_38 s_1402bd670_32
#define s_1417fdf30_35 s_140596900_34
#define s_1417fdf30_36 s_140003730_35
#define s_1417fdf30_37 s_14007a7f0_2
#define s_141126550_0 s_140aa0d40_1

struct s_1417fdf10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fdf10_2) == 24, "");
struct s_1417fdf30_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fdf30_0) == 48, "");
struct s_1417fdf30_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fdf30_32) == 160, "");
struct s_1417fdf30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[704];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fdf30_33) == 776, "");
#define s_1417fdf30_34 class_14663e450

struct s_14041fc70_0;
struct s_140aa0d40_1;
struct s_1417fdf10_2;
struct s_1417fdf30_0;

void sub_1417fdf10(uint64_t a1, uint64_t a2, struct s_1417fdf10_2 *a3, struct s_14041fc70_0 *a4, uint32_t a5, uint64_t a6);
void sub_1417fdf30(struct s_1417fdf30_0 *a1, struct s_14041fc70_0 *a2, uint32_t a3, struct s_141126550_0 *a4);

#ifdef __cplusplus
}
#endif
