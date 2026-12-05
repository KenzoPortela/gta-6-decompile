#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141559690_1 s_1402bc1e0_32
#define s_1415597f0_34 s_1402bc1e0_32
#define s_1415597f0_35 s_1402bc1e0_32
#define s_141559d50_32 s_1402bc1e0_32
#define s_1415597f0_39 s_1402bd670_32
#define s_1415597f0_1 s_1402bd790_1
#define s_1415597f0_37 s_140d04670_34
#define s_1415597f0_41 s_140d04670_34
#define s_141559d50_33 s_140d04670_34
#define s_1415597f0_0 s_140d047b0_0
#define s_1415597f0_33 s_140d047b0_32
#define s_141559d50_3 s_140d047b0_32
#define s_1415597f0_36 s_140adf960_34
#define s_1415597f0_38 s_140adf960_34
#define s_1415597f0_40 s_140adf960_34
#define s_1415597f0_42 s_140adf960_34
#define s_141559d40_0 s_140003c30_33

struct s_141559690_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559690_0) == 96, "");
struct s_141559690_32 {
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559690_32) == 138, "");
#define s_1415597f0_43 class_14663d2d0
#define s_1415597f0_32 class_14663e700
#define s_141559d50_0 class_14663e700
#define s_141559d50_2 class_14663e700

struct s_141559690_0;
struct s_1402bc1e0_32;
struct s_140d047b0_0;
struct s_1402bd790_1;
struct s_140003c30_33;
#define s_141559d50_0 class_14663e700
struct class_14663e700;
#define s_141559d50_2 class_14663e700
struct class_14663e700;
struct s_140d047b0_32;

void sub_141559690(struct s_141559690_0 *a1, struct s_141559690_1 *a2);
void sub_1415597f0(struct s_1415597f0_0 *a1, struct s_1415597f0_1 *a2);
int8_t sub_141559d40(struct s_141559d40_0 *a1);
void sub_141559d50(struct s_141559d50_0 *a1, void *a2, struct s_141559d50_2 *a3, struct s_141559d50_3 *a4);

#ifdef __cplusplus
}
#endif
