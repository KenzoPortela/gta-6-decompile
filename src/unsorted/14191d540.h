#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14191d5e0_33 s_1402bc1e0_32
#define s_14191d5e0_35 s_1402bd670_32
#define s_14191d5e0_34 s_140596330_39
#define s_14191d540_1 s_140adf960_34
#define s_14191d540_33 s_140adf960_34
#define s_14191d5e0_32 s_140bd5d80_36

struct s_14191d540_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d540_2) == 24, "");
struct s_14191d540_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d540_32) == 24, "");
struct s_14191d5e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d5e0_0) == 112, "");
struct s_14191d5e0_2 {
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d5e0_2) == 80, "");
#define s_14191d540_34 class_14663e700

struct s_140adf960_34;
struct s_14191d540_2;
struct s_14191d5e0_0;
struct s_14191d5e0_2;

void sub_14191d540(uint64_t a1, struct s_14191d540_1 *a2, struct s_14191d540_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_14191d5e0(struct s_14191d5e0_0 *a1, void *a2, struct s_14191d5e0_2 *a3);

#ifdef __cplusplus
}
#endif
