#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea4080_1 s_140034e90_1
#define s_144ea4180_1 s_140034e90_1
#define s_144ea3fc0_32 s_14003bdc0_0
#define s_144ea4200_32 s_14003bdc0_0
#define s_144ea4360_32 s_14003bdc0_0
#define s_144ea44c0_32 s_14003bdc0_0
#define s_144ea30b0_32 s_140063110_33
#define s_144ea3b00_33 s_14016cf40_0
#define s_144ea3f30_0 s_14016cf40_0
#define s_144ea3fc0_0 s_14016cf40_0
#define s_144ea40f0_0 s_14016cf40_0
#define s_144ea4200_0 s_14016cf40_0
#define s_144ea42c0_0 s_14016cf40_0
#define s_144ea4360_0 s_14016cf40_0
#define s_144ea4420_0 s_14016cf40_0
#define s_144ea44c0_0 s_14016cf40_0
#define s_144ea3130_1 s_140118cb0_49
#define s_144ea3280_1 s_140004ce0_1
#define s_144ea3320_0 s_1400778c0_32
#define s_144ea3380_0 s_1400535c0_34
#define s_144ea3740_0 s_1411a0100_34
#define s_144ea3890_1 s_140014c20_0
#define s_144ea39f0_32 s_1400189b0_35
#define s_144ea3a50_1 s_140004ce0_1
#define s_144ea3b00_1 s_140014c20_0
#define s_144ea3b00_35 s_1400668b0_32
#define s_144ea3fc0_33 s_140001830_35
#define s_144ea4200_33 s_140001830_35
#define s_144ea4360_33 s_140001830_35
#define s_144ea44c0_33 s_140001830_35
#define s_144ea4580_34 s_140090720_35
#define s_144ea45f0_32 s_1414fa8a0_32
#define s_144ea45f0_35 s_14000b810_32
#define s_144ea46b0_1 s_140014c20_0
#define s_144ea46b0_33 s_1402fbe40_32
#define s_14016cf40_0 s_140015390_0

#define FD_SLOTS_class_146678da0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146678da0_vtbl { FD_SLOTS_class_146678da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146678da0_vtbl) == 48, "");
#define FD_FIELDS_class_146678da0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[11]; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146678da0 { union { struct class_146678da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146678da0 
#ifdef __cplusplus
void sub_144ff22a0(struct class_14633ce90 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146678da0) == 80, "");
struct s_144ea33a0_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea33a0_0) == 24, "");
struct s_144ea3520_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[22];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[25];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint16_t f0x16_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea3520_0) == 56, "");
struct s_144ea3b00_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[85];
    uint8_t f0xbd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea3b00_32) == 190, "");
struct s_144ea3b00_34 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea3b00_34) == 1776, "");
struct s_144ea4580_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea4580_32) == 48, "");
struct s_144ea4580_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea4580_33) == 160, "");
struct s_144ea45f0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea45f0_33) == 160, "");
struct s_144ea45f0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea45f0_34) == 176, "");
struct s_144ea46b0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea46b0_32) == 64, "");
struct s_144ea46b0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea46b0_34) == 25, "");
struct s_144ea46b0_35 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea46b0_35) == 1768, "");
struct s_144ea46b0_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea46b0_36) == 56, "");
struct s_144ea46b0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea46b0_37) == 24, "");
#define s_144ea36f0_0 class_14633ce90
#define s_144ea30b0_1 class_146675620
#define s_144ea3130_0 class_146675d60
#define s_144ea31c0_1 class_146675d60
#define s_144ea32a0_32 class_146675d60
#define s_144ea36a0_0 class_146675d60
#define s_144ea36c0_0 class_146675d60
#define s_144ea3910_1 class_146675d60
#define s_144ea3910_32 class_146675d60
#define s_144ea3130_32 class_146676680
#define s_144ea31c0_0 class_146676680
#define s_144ea32a0_0 class_146676680
#define s_144ea3910_0 class_146676680
#define s_144ea3740_32 class_1466768c0
#define s_144ea4080_0 class_146677b00
#define s_144ea4180_0 class_146678080

struct class_146675860;
struct class_146675950;
struct class_1466759e0;
struct class_146675a80;
struct class_146676580;
struct class_146676800;
struct class_1466768c0;
struct class_146677b00;
struct class_146678080;
struct class_146678560;
struct class_146678da0;
struct class_14668b200;
struct class_14668b4c0;
struct class_14668b560;
struct class_14668bd40;
#define s_144ea30b0_1 class_146675620
struct class_146675620;
#define s_144ea3130_0 class_146675d60
struct class_146675d60;
struct s_140118cb0_49;
#define s_144ea31c0_0 class_146676680
struct class_146676680;
#define s_144ea31c0_1 class_146675d60
struct class_146675d60;
struct s_140004ce0_1;
#define s_144ea32a0_0 class_146676680
struct class_146676680;
struct s_1400778c0_32;
struct s_1400535c0_34;
struct s_144ea33a0_0;
#define s_144ea36a0_0 class_146675d60
struct class_146675d60;
#define s_144ea36f0_0 class_14633ce90
struct class_14633ce90;
struct s_1411a0100_34;
struct s_140014c20_0;
#define s_144ea3910_0 class_146676680
struct class_146676680;
#define s_144ea3910_1 class_146675d60
struct class_146675d60;
struct s_140004ce0_1;
struct s_140014c20_0;
struct s_140015390_0;
struct s_140015390_0;
#define s_144ea4080_0 class_146677b00
struct class_146677b00;
struct s_140034e90_1;
struct s_140015390_0;
#define s_144ea4180_0 class_146678080
struct class_146678080;
struct s_140034e90_1;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;
struct s_140014c20_0;

extern const uint8_t g_146675860[];
extern const uint8_t g_146676800[];
extern const uint8_t g_14668b200[];
extern const uint8_t g_14668b4c0[];
extern const uint8_t g_14668bd40[];

struct class_146678560 *class_146678560__vf0(struct class_146678560 *self, uint32_t a2);
void sub_144ea30b0(uint64_t a1, struct s_144ea30b0_1 *a2);
void class_14668bd40__vf1(struct class_14668bd40 *self);
void sub_144ea3120(void *a1, struct s_144ea3130_1 *a2);
void sub_144ea3130(struct s_144ea3130_0 *a1, struct s_144ea3130_1 *a2);
void sub_144ea3190(struct s_144ea31c0_1 *a1, struct s_144ea31c0_0 *a2);
uint64_t sub_144ea31c0(struct s_144ea31c0_0 *a1, struct s_144ea31c0_1 *a2);
void sub_144ea3280(struct s_144ea3130_0 *a1, struct s_144ea3280_1 *a2);
void sub_144ea32a0(struct s_144ea32a0_0 *a1);
void sub_144ea3310(uint64_t a1, void *a2);
void sub_144ea3320(struct s_144ea3320_0 *a1, void *a2);
uint64_t sub_144ea3380(struct s_144ea3380_0 *a1, uint64_t a2);
int32_t sub_144ea33a0(struct s_144ea33a0_0 *a1, uint32_t a2);
struct class_1466768c0 *class_1466768c0__vf0(struct class_1466768c0 *self, uint32_t a2);
void sub_144ea36a0(struct s_144ea36a0_0 *a1);
void sub_144ea36c0(struct class_146675860 *a1);
void sub_144ea36f0(struct s_144ea36f0_0 *a1);
void sub_144ea3740(struct s_144ea3740_0 *a1);
void class_1466759e0__vf2(struct class_1466759e0 *self, struct s_144ea3890_1 *a2);
void class_1466768c0__vf1(struct class_1466768c0 *self);
void sub_144ea38e0(void *a1);
void sub_144ea3910(struct s_144ea3910_0 *a1, struct s_144ea3910_1 *a2);
void class_146678da0__vf2(struct class_146678da0 *self, struct s_144ea3b00_1 *a2);
int8_t sub_144ea3ed0(struct s_144ea3f30_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144ea3ee0(struct s_144ea40f0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_144ea3ef0(void *a1, uint64_t a2);
void sub_144ea3f00(void *a1, void *a2);
int8_t sub_144ea3f10(struct s_144ea42c0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144ea3f20(struct s_144ea4420_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144ea3f30(struct s_144ea3f30_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144ea3fc0(struct s_144ea3fc0_0 *a1, uint32_t a2, uint64_t a3, void *a4);
void sub_144ea4080(struct s_144ea4080_0 *a1, struct s_144ea4080_1 *a2);
int8_t sub_144ea40f0(struct s_144ea40f0_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_144ea4180(struct s_144ea4180_0 *a1, struct s_144ea4180_1 *a2);
int8_t sub_144ea4200(struct s_144ea4200_0 *a1, uint32_t a2, uint64_t a3, void *a4);
int8_t sub_144ea42c0(struct s_144ea42c0_0 *a1, uint64_t a2, uint64_t a3, void *a4);
int8_t sub_144ea4360(struct s_144ea4360_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_144ea4420(struct s_144ea4420_0 *a1, uint64_t a2, uint64_t a3, void *a4);
int8_t sub_144ea44c0(struct s_144ea44c0_0 *a1, uint32_t a2, uint64_t a3, void *a4);
void class_146678080__vf13(struct class_146678080 *self);
void class_146675950__vf2(struct class_146675950 *self, struct s_144ea46b0_1 *a2);

#ifdef __cplusplus
}
#endif
