#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145740c50_32 s_1400016d0_33
#define s_145740ed0_0 s_140007f80_0
#define s_145740ed0_32 s_140309be0_32
#define s_145740c50_33 s_1411c5460_32
#define s_145740f20_33 s_1411c5460_32
#define s_1457410a0_32 s_1411c5460_32
#define s_145740c50_42 s_1400df830_33

struct s_145740c50_34 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[26];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_34) == 352, "");
struct s_145740c50_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[296];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_35) == 352, "");
struct s_145740c50_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4220];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_36) == 4280, "");
struct s_145740c50_37 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[3016];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_37) == 4280, "");
struct s_145740c50_38 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[3040];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_38) == 4304, "");
struct s_145740c50_39 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[183];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_39) == 4304, "");
struct s_145740c50_40 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[3776];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_40) == 4113, "");
struct s_145740c50_41 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[180];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740c50_41) == 256, "");
struct s_145740f20_32 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[416];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145740f20_32) == 488, "");
#define s_145740c50_0 class_1465be260
#define s_145740f20_0 class_1465be260
#define s_1457410a0_0 class_1465be260

struct class_1465be730;
struct s_140007f80_0;

void sub_145740c50(struct class_1465be730 *a1);
void sub_145740ed0(struct s_145740ed0_0 *a1);
void sub_145740f20(struct class_1465be730 *a1);
void sub_1457410a0(struct class_1465be730 *a1);

#ifdef __cplusplus
}
#endif
