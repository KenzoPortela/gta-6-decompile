#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332a8f0_1 s_1400016d0_33
#define s_14332a8f0_2 s_1400016d0_33
#define s_14332a8f0_0 s_140703c50_45
#define s_14332a8f0_33 s_140050480_35
#define s_14332a8f0_36 s_140293fa0_33
#define s_14332a8f0_37 s_1400b3230_40
#define s_14332a8f0_38 s_140082570_33

struct s_14332a8f0_34 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[85];
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[136];
    uint8_t f0x121_8;
    uint8_t _pad_0x122[2];
    uint8_t f0x124_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332a8f0_34) == 293, "");
struct s_14332a8f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332a8f0_35) == 36, "");
struct s_14332a8f0_39 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332a8f0_39) == 304, "");
struct s_14332a8f0_40 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332a8f0_40) == 129, "");
#define s_14332a8f0_32 class_1463e5de0

struct s_140703c50_45;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_14332a8f0(struct s_14332a8f0_0 *a1, struct s_14332a8f0_1 *a2, struct s_14332a8f0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
