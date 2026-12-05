#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446d0420_1 s_1400016d0_33
#define s_1446d0420_33 s_1400016d0_33
#define s_1446d0420_41 s_1400016d0_33
#define s_1446d0e10_33 s_1400016d0_33
#define s_1446d0420_39 s_1400b2bd0_32
#define s_1446d0420_38 s_1400b3550_1
#define s_1446d0380_32 s_140001440_34
#define s_1446d0400_0 s_1406e7be0_33
#define s_1446d0400_1 s_1406e7be0_33
#define s_1446d0420_32 s_1402eb9d0_33
#define s_1446d0420_34 s_1401ff050_33
#define s_1446d0420_36 s_1400668b0_32
#define s_1446d0420_37 s_140316980_32
#define s_1446d0420_42 s_1405fdec0_35
#define s_1446d0420_43 s_1405fdec0_35
#define s_1446d0420_44 s_14025d7f0_35
#define s_1446d0420_45 s_14006a130_0
#define s_1446d0420_47 s_14008eee0_41
#define s_1446d0420_49 s_140001440_32
#define s_1446d0420_51 s_1400705e0_33
#define s_1446d0420_52 s_1401ff050_33
#define s_1446d0e10_32 s_1402eb9d0_33
#define s_1446d0e10_36 s_1400e7bc0_34
#define s_1446d0e10_37 s_140003c30_33
#define s_1446d0e10_38 s_14003d350_38
#define s_1446d0e10_39 s_1400e7bc0_34
#define s_1446d14a0_32 s_14000bb80_34
#define s_1446d14a0_33 s_140001830_35
#define s_1400d0320_1 s_1400016d0_33

struct s_1446d0380_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0380_0) == 25, "");
struct s_1446d0420_0 {
    uint8_t _pad_0x0[284];
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[179];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[24];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0420_0) == 496, "");
struct s_1446d0420_35 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[279];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[33];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0420_35) == 323, "");
struct s_1446d0420_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0420_46) == 24, "");
struct s_1446d0420_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[440];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0420_48) == 468, "");
struct s_1446d0420_50 {
    uint8_t _pad_0x0[281];
    uint16_t f0x119_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0420_50) == 283, "");
struct s_1446d0420_53 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[2868];
    uint64_t f0xbb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0420_53) == 3000, "");
struct s_1446d0e10_34 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0e10_34) == 160, "");
struct s_1446d0e10_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446d0e10_35) == 16, "");
#define s_1446d0420_40 class_1465b6020

struct s_1400016d0_33;
struct s_1446d0380_0;
struct s_1406e7be0_33;
struct s_1406e7be0_33;
struct s_1446d0420_0;
struct s_1400016d0_33;

void sub_1446d0380(struct s_1446d0380_0 *a1);
void sub_1446d0400(struct s_1446d0400_0 *a1, struct s_1446d0400_1 *a2);
void sub_1446d0420(struct s_1446d0420_0 *a1, struct s_1446d0420_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5);
int8_t sub_1446d0e10(uint32_t a1, uint32_t a2, void *a3);
int32_t sub_1446d14a0(struct s_1400d0320_1 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
