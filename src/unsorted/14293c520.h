#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14293d970_0 s_141ce7390_0
#define s_14293cd60_2 s_140003fc0_0
#define s_14293d970_1 s_1400155c0_1
#define s_14293dbf0_32 s_14293daf0_32
#define s_14293dd10_32 s_14293d660_32
#define s_14293e020_32 s_14293daf0_32
#define s_14293e120_32 s_14293daf0_32
#define s_14293e4e0_32 s_140106fd0_42
#define s_14293e4e0_33 s_140081520_36
#define s_14293eb00_34 s_140001830_35
#define s_14293eb00_35 s_140150ab0_32
#define s_14293eb00_36 s_140150ab0_32
#define s_14293eb00_37 s_140014c60_34
#define s_14293eb00_41 s_140001830_35
#define s_14293eb00_42 s_140150ab0_32
#define s_14293eb00_43 s_140150ab0_32
#define s_14293eb00_44 s_140014c60_34
#define s_141ce7390_0 s_140003fc0_0

#define FD_SLOTS_class_1463011f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26;
struct class_1463011f0_vtbl { FD_SLOTS_class_1463011f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463011f0_vtbl) == 216, "");
#define FD_FIELDS_class_1463011f0 \
    union { uint64_t f0x8_64; struct class_146195668 *f0x8_p; }; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    union { uint64_t f0x30_64; struct class_146195668 *f0x30_p; }; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;
struct class_1463011f0 { union { struct class_1463011f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463011f0 
#ifdef __cplusplus
int32_t vf8(uint64_t a2); int8_t vf10(); int8_t vf11(); int8_t vf12(); int8_t vf13(); int8_t vf17(); int8_t vf7(); int8_t vf9(); struct class_1463011f0 * ctor(); struct class_1463011f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463011f0) == 88, "");
struct s_14293d660_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293d660_0) == 48, "");
struct s_14293d660_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4100];
    uint32_t f0x1044_32;
    uint64_t f0x1048_64;
    uint8_t _pad_0x1050[8];
    uint32_t f0x1058_32;
    uint8_t _pad_0x105c[4];
    uint64_t f0x1060_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293d660_32) == 4200, "");
struct s_14293daf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293daf0_0) == 16, "");
struct s_14293daf0_32 {
    uint8_t _pad_0x0[4184];
    uint32_t f0x1058_32;
    uint8_t _pad_0x105c[4];
    uint64_t f0x1060_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293daf0_32) == 4200, "");
struct s_14293dbf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293dbf0_0) == 16, "");
struct s_14293dd10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293dd10_0) == 48, "");
struct s_14293e020_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293e020_0) == 16, "");
struct s_14293e120_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293e120_0) == 16, "");
struct s_14293e2b0_32 {
    uint8_t _pad_0x0[4200];
    uint32_t f0x1068_32;
    uint32_t f0x106c_32;
    uint32_t f0x1070_32;
    uint8_t _pad_0x1074[4];
    uint64_t f0x1078_64;
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293e2b0_32) == 4232, "");
struct s_14293e3e0_32 {
    uint8_t _pad_0x0[4200];
    uint32_t f0x1068_32;
    uint32_t f0x106c_32;
    uint32_t f0x1070_32;
    uint8_t _pad_0x1074[4];
    uint64_t f0x1078_64;
    uint64_t f0x1080_64;
    uint8_t _pad_0x1088[96];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293e3e0_32) == 4336, "");
struct s_14293e4e0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4068];
    uint32_t f0x1044_32;
    uint64_t f0x1048_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293e4e0_0) == 4176, "");
struct s_14293e780_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4120];
    uint32_t f0x1058_32;
    uint8_t _pad_0x105c[4];
    uint64_t f0x1060_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293e780_32) == 4200, "");
struct s_14293eb00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293eb00_32) == 32, "");
struct s_14293eb00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293eb00_33) == 41, "");
struct s_14293eb00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293eb00_38) == 24, "");
struct s_14293eb00_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293eb00_39) == 32, "");
struct s_14293eb00_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293eb00_40) == 41, "");
struct s_14293eb00_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14293eb00_45) == 24, "");

struct class_1463011f0;
struct class_1463012d0;
struct s_140003fc0_0;
struct s_14293d660_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_14293daf0_0;
struct s_14293dbf0_0;
struct s_14293dd10_0;
struct s_14293e020_0;
struct s_14293e120_0;
struct s_14293e4e0_0;

extern const uint8_t g_1463011f0[];
extern const uint8_t g_1463012d0[];

uint64_t sub_14293d660(struct s_14293d660_0 *a1);
void sub_14293d970(struct s_14293d970_0 *a1, struct s_14293d970_1 *a2, void *a3);
int32_t sub_14293daf0(struct s_14293daf0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);
int32_t sub_14293dbf0(struct s_14293dbf0_0 *a1, uint64_t a2, float a3);
uint64_t sub_14293dd10(struct s_14293dd10_0 *a1);
int32_t sub_14293e020(struct s_14293e020_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);
int32_t sub_14293e120(struct s_14293e120_0 *a1, uint64_t a2, float a3);
uint64_t sub_14293e240(void *a1, uint64_t a2);
int32_t sub_14293e2b0(void *a1, uint64_t a2, void *a3);
uint64_t sub_14293e3e0(void *a1);
void sub_14293e4e0(struct s_14293e4e0_0 *a1, void *a2);
uint64_t sub_14293e730(void *a1);
uint64_t sub_14293e780(void *a1, void *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
