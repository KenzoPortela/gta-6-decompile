#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ef830_32 s_1401bcff0_0
#define s_1442ef830_33 s_140212fd0_33
#define s_1442ef830_34 s_1442c1270_0
#define s_1442ef830_37 s_140014c20_0
#define s_1442ef830_38 s_140014c20_0
#define s_1442ef830_39 s_1400ca9a0_35
#define s_1442ef830_40 s_140088aa0_34
#define s_1442ef830_41 s_140014c20_0
#define s_1442ef830_42 s_140295220_33
#define s_1442ef830_43 s_140088aa0_34
#define s_1442ef830_44 s_14000e2a0_37
#define s_1442ef830_45 s_140014c20_0
#define s_1442ef830_46 s_140014c20_0
#define s_1413f8920_0 s_1402da0c0_46

struct s_1442ef830_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef830_2) == 72, "");
struct s_1442ef830_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef830_35) == 40, "");
struct s_1442ef830_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef830_36) == 48, "");

struct class_1465ca9c0;
struct s_1402da0c0_46;
struct s_1442ef830_2;

float sub_1442f0420(void *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
