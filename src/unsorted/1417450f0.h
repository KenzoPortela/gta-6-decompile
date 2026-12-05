#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417450f0_34 s_1402bd670_32
#define s_1417450f0_32 s_140b570b0_1
#define s_1417450f0_35 s_140adf960_34
#define s_1417450f0_37 s_1412dc7a0_34
#define s_1417451f0_0 s_1400b5480_35
#define s_1417451f0_32 s_140014c20_0

struct s_1417450f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417450f0_1) == 185, "");
struct s_1417450f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417450f0_2) == 24, "");
struct s_1417450f0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417450f0_33) == 144, "");
#define s_1417450f0_36 class_14663e700

struct s_1417450f0_1;
struct s_1417450f0_2;
struct s_1400b5480_35;

void sub_1417450f0(uint64_t a1, struct s_1417450f0_1 *a2, struct s_1417450f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1417451f0(struct s_1417451f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
