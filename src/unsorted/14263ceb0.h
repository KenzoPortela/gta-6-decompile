#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14263d050_32 s_141d0cf50_0
#define s_14263d700_0 s_141d0cf50_0
#define s_14263d750_0 s_141d0cf50_0
#define s_14263d7c0_0 s_141d0cf50_0
#define s_14263ceb0_33 s_1402d1a50_50
#define s_14263d660_1 s_141d0cf50_1
#define s_14263d870_0 s_140086830_43
#define s_14263d8b0_0 s_140308c10_34
#define s_14263d8d0_0 s_1420b3200_33
#define s_14263d970_0 s_1401d67c0_34
#define s_14263da50_34 s_140001830_35
#define s_14263da50_35 s_140150ab0_32
#define s_14263da50_36 s_140150ab0_32
#define s_14263da50_37 s_140014c60_34
#define s_14263e420_0 s_14263dc30_0
#define s_142640bd0_0 s_14263dc30_0
#define s_142640f30_0 s_14263dc30_0
#define s_142642170_0 s_14263dc30_0
#define s_1426424d0_0 s_14263dc30_0

#define FD_SLOTS_class_146204200 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8;
struct class_146204200_vtbl { FD_SLOTS_class_146204200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204200_vtbl) == 72, "");
#define FD_SLOTS_class_146204ae0 FD_SLOTS_class_146204200
struct class_146204ae0_vtbl { FD_SLOTS_class_146204ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204ae0_vtbl) == 72, "");
#define FD_SLOTS_class_146204f60 FD_SLOTS_class_146204200
struct class_146204f60_vtbl { FD_SLOTS_class_146204f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204f60_vtbl) == 72, "");
#define FD_FIELDS_class_146204200 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint64_t f0x14_64; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[19]; \
    uint64_t f0x34_64; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[16]; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7]; \
    uint64_t f0x58_64; \
    union { uint64_t f0x60_64; struct class_146204200 *f0x60_p; }; \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;
struct class_146204200 { union { struct class_146204200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204200 
#ifdef __cplusplus
struct class_146204200 * ctor(uint32_t a2, uint8_t a3); struct class_146204200 * ctor_2(uint32_t a2, uint8_t a3, uint8_t a4); struct class_146204200 * sub_14591a7b0(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146204200) == 136, "");
#define FD_FIELDS_class_146204ae0 FD_FIELDS_class_146204200
struct class_146204ae0 { union { struct class_146204ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204ae0) == 136, "");
#define FD_FIELDS_class_146204f60 FD_FIELDS_class_146204200
struct class_146204f60 { union { struct class_146204f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146204f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146204f60) == 136, "");
struct s_14263ceb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[420];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263ceb0_32) == 429, "");
struct s_14263cf80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263cf80_32) == 96, "");
struct s_14263d250_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263d250_32) == 96, "");
struct s_14263da50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263da50_32) == 32, "");
struct s_14263da50_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263da50_33) == 41, "");
struct s_14263da50_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263da50_38) == 24, "");
struct s_14263da50_39 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263da50_39) == 96, "");
struct s_14263dc30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263dc30_0) == 68, "");
#define s_14263cf40_0 class_1462041f0
#define s_14263cf80_0 class_1462041f0
#define s_14263cff0_0 class_1462041f0
#define s_14263d050_0 class_1462041f0
#define s_14263d150_0 class_1462041f0
#define s_14263d250_0 class_1462041f0
#define s_14263d2f0_0 class_1462041f0
#define s_14263dc30_32 class_146204200
#define s_14263e420_32 class_146204200
#define s_142640f30_32 class_146204200
#define s_1426424d0_32 class_146204200

struct class_1462041f0;
struct class_146204200;
struct s_141d0cf50_1;
struct s_141d0cf50_1;
struct s_141d0cf50_0;
struct s_141d0cf50_0;
struct s_141d0cf50_0;
struct s_140086830_43;
struct s_140308c10_34;
struct s_1420b3200_33;
struct s_1401d67c0_34;
struct s_14263dc30_0;
struct s_14263dc30_0;
struct s_14263dc30_0;
struct s_14263dc30_0;
struct s_14263dc30_0;
struct s_14263dc30_0;

extern const uint8_t g_1462041f0[];
extern const uint8_t g_146204200[];
extern const uint8_t g_146204ae0[];
extern const uint8_t g_146204b30[];
extern const uint8_t g_146204b80[];
extern const uint8_t g_146204bd0[];
extern const uint8_t g_146204c20[];
extern const uint8_t g_146204c70[];
extern const uint8_t g_146204cc0[];
extern const uint8_t g_146204d10[];
extern const uint8_t g_146204d60[];
extern const uint8_t g_146204db0[];
extern const uint8_t g_146204e10[];
extern const uint8_t g_146204e70[];
extern const uint8_t g_146204ec0[];
extern const uint8_t g_146204f10[];
extern const uint8_t g_146204f60[];
extern const uint8_t g_146204fb0[];
extern const uint8_t g_146205000[];
extern const uint8_t g_146205050[];
extern const uint8_t g_1462050a0[];
extern uint8_t g_1498f84a9;

uint64_t sub_14263ceb0(uint32_t a1);
void sub_14263d650(void *a1, struct s_141d0cf50_1 *a2);
int8_t sub_14263d660(uint64_t a1, struct s_14263d660_1 *a2);
void sub_14263d680(void *a1, void *a2, uint32_t a3, uint8_t a4);
int32_t sub_14263d6f0(uint8_t a1);
void sub_14263d700(struct s_14263d700_0 *a1, uint32_t a2);
int8_t sub_14263d750(struct s_14263d750_0 *a1);
uint64_t sub_14263d770(uint8_t a1, void *a2);
uint64_t sub_14263d790(uint8_t a1, void *a2);
int32_t sub_14263d7b0(struct s_14263d7c0_0 *a1, uint32_t a2, void *a3);
int32_t sub_14263d7c0(struct s_14263d7c0_0 *a1, uint32_t a2, void *a3, uint32_t a4);
struct class_146204200 *sub_14263d810(struct class_146204200 *a1, uint32_t a2);
void *class_146204ae0__vf1(uint64_t a1, void *a2);
void *class_146204ae0__vf8(uint64_t a1, void *a2);
void *class_146204200__vf8(uint64_t a1, void *a2);
int8_t sub_14263d870(struct s_14263d870_0 *a1);
uint128_t sub_14263d8b0(struct s_14263d8b0_0 *a1);
uint64_t sub_14263d8d0(struct s_14263d8d0_0 *a1);
uint64_t sub_14263d970(struct s_14263d970_0 *a1);
int32_t sub_14263d9a0(uint32_t a1);
void sub_14263dc30(struct s_14263dc30_0 *a1);
void sub_14263e420(struct s_14263e420_0 *a1);
void sub_142640bd0(struct s_142640bd0_0 *a1);
void sub_142640f30(struct s_142640f30_0 *a1);
void sub_142642170(struct s_142642170_0 *a1);
void sub_1426424d0(struct s_1426424d0_0 *a1);

#ifdef __cplusplus
}
#endif
