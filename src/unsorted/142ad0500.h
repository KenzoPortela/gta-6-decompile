#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad0500_33 s_1400df830_33
#define s_142ad0500_35 s_140096f50_41
#define s_142ad0500_36 s_141bd5c40_32
#define s_142ad0c20_33 s_1400df830_33
#define s_142ad0c20_35 s_140096f50_41
#define s_142ad0c20_36 s_141bd5c40_32
#define s_142ad0c20_37 s_14011cb40_33
#define s_142ad0c20_39 s_140096f50_41
#define s_142ad1420_1 s_1400682f0_33
#define s_142ad1420_32 s_140052c00_37
#define s_142ad1420_33 s_140c16380_38
#define s_142ad14b0_33 s_14076b190_32
#define s_142ad1940_32 s_140101200_32
#define s_142ad1990_32 s_14003e200_32
#define s_142ad1990_33 s_1400b7600_35
#define s_142ad1a00_32 s_1401808c0_33
#define s_142ad1a00_33 s_1400095e0_32
#define s_142ad1d30_0 s_140003fc0_0
#define s_142ad1f10_0 s_142ad1d30_0
#define s_142ad1f10_32 s_1400155c0_1
#define s_142ad1f10_33 s_1400155c0_1
#define s_142ad2270_33 s_1401808c0_33

struct s_142ad0500_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0500_1) == 16, "");
struct s_142ad0500_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0500_32) == 68, "");
struct s_142ad0500_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0500_34) == 16, "");
struct s_142ad0c20_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0c20_1) == 16, "");
struct s_142ad0c20_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0c20_32) == 68, "");
struct s_142ad0c20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0c20_34) == 16, "");
struct s_142ad0c20_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad0c20_38) == 16, "");
struct s_142ad14b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad14b0_32) == 61, "");
struct s_142ad1bd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad1bd0_32) == 61, "");
struct s_142ad2270_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad2270_32) == 61, "");
#define s_142ad1310_0 class_146325c30

struct class_146325c30;
struct s_142ad0500_1;
struct s_142ad0c20_1;
#define s_142ad1310_0 class_146325c30
struct class_146325c30;
struct s_1400682f0_33;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_142ad1310(struct s_142ad1310_0 *a1);
int32_t sub_142ad1420(void *a1, struct s_142ad1420_1 *a2, uint32_t a3);
void sub_142ad14a0(uint32_t a1, uint32_t a2);
void sub_142ad14b0(uint32_t a1, uint32_t a2);
int8_t sub_142ad1940(uint32_t a1);
int8_t sub_142ad1990(uint32_t a1);
void sub_142ad1a00(uint32_t a1);
void sub_142ad1bd0(uint32_t a1, uint8_t a2);
void sub_142ad1d30(struct s_142ad1d30_0 *a1, uint32_t a2);
void sub_142ad1f10(struct s_142ad1f10_0 *a1, uint64_t a2, void *a3);
void sub_142ad2260(uint32_t a1, uint32_t a2);
void sub_142ad2270(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
