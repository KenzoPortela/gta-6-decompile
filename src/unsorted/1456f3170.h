#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f32e0_32 s_140b84c20_0
#define s_1456f3770_0 s_140b86160_0
#define s_1456f3210_33 s_140437550_32
#define s_1456f33e0_0 s_142a5ac60_0
#define s_1456f3460_32 s_140aca430_32
#define s_1456f35b0_32 s_140004ce0_1
#define s_1456f3640_32 s_1422ad500_0
#define s_1456f36a0_0 s_1423241d0_34
#define s_1456f3770_32 s_140b86160_32
#define s_1456f37e0_0 s_1454a8650_44
#define s_1456f39a0_0 s_1456f37e0_0
#define s_141517f60_0 s_140787a70_0

struct s_1456f31f0_0 {
    uint8_t _pad_0x0[13251];
    uint8_t f0x33c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f31f0_0) == 13252, "");
struct s_1456f3210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[748];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f3210_32) == 768, "");
struct s_1456f32d0_0 {
    uint8_t _pad_0x0[120914];
    uint16_t f0x1d852_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f32d0_0) == 120916, "");
struct s_1456f3350_0 {
    uint8_t _pad_0x0[121016];
    uint32_t f0x1d8b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f3350_0) == 121020, "");
struct s_1456f3360_0 {
    uint8_t _pad_0x0[121012];
    union { uint32_t f0x1d8b4_32; float f0x1d8b4_f32; };
    uint8_t _pad_0x1d8b8[4];
    uint8_t f0x1d8bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f3360_0) == 121021, "");
struct s_1456f33c0_0 {
    uint8_t _pad_0x0[105024];
    uint32_t f0x19a40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f33c0_0) == 105028, "");
struct s_1456f3430_0 {
    uint8_t _pad_0x0[13264];
    uint32_t f0x33d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f3430_0) == 13268, "");
struct s_1456f3460_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1840];
            uint64_t f0x730_64;
            uint32_t f0x738_32;
            uint8_t _pad_0x73c[12];
            union { uint32_t f0x748_32; float f0x748_f32; };
            uint8_t _pad_0x74c[5];
            uint8_t f0x751_8;
            uint8_t _pad_0x752[2];
            uint8_t f0x754_8;
            uint8_t _pad_0x755[3];
            uint64_t f0x758_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1866];
            uint64_t f0x74a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f3460_0) == 1888, "");
#define s_1456f32e0_0 class_14619e740
#define s_1456f3580_1 class_14630ebf8

struct class_14619e260;
struct class_14619e340;
struct class_14619eba0;
struct s_140787a70_0;
struct s_1456f31f0_0;
struct s_1456f32d0_0;
#define s_1456f32e0_0 class_14619e740
struct class_14619e740;
struct s_1456f3350_0;
struct s_1456f3360_0;
struct s_1456f33c0_0;
struct s_142a5ac60_0;
struct s_1456f3430_0;
struct s_1456f3460_0;
#define s_1456f3580_1 class_14630ebf8
struct class_14630ebf8;
struct s_1423241d0_34;
struct s_140b86160_0;
struct s_1454a8650_44;
struct s_1454a8650_44;

extern const uint8_t g_14619e260[];

int8_t sub_1456f3170(void *a1, uint128_t a2);
void sub_1456f3180(void *a1, uint32_t a2);
int8_t sub_1456f3190(void *a1, uint128_t a2);
void sub_1456f31a0(void *a1, uint32_t a2);
void sub_1456f31c0(void *a1, uint32_t a2, struct s_141517f60_0 *a3);
void sub_1456f31d0(void *a1, uint32_t a2);
int8_t sub_1456f31f0(struct s_1456f31f0_0 *a1, uint128_t a2);
int32_t sub_1456f3210(void);
int8_t sub_1456f3230(void *a1, uint64_t a2, struct s_141517f60_0 *a3);
void sub_1456f3260(void *a1, struct s_141517f60_0 *a2);
void sub_1456f32a0(void *a1, uint8_t a2);
float sub_1456f32b0(void *a1, uint8_t a2);
void sub_1456f32c0(void *a1, uint32_t a2);
void sub_1456f32d0(struct s_1456f32d0_0 *a1, uint16_t a2);
uint64_t sub_1456f32e0(struct s_1456f32e0_0 *a1, float a2, float a3, uint128_t a4);
void sub_1456f3350(struct s_1456f3350_0 *a1, float a2);
float sub_1456f3360(struct s_1456f3360_0 *a1, float a2);
void sub_1456f33c0(struct s_1456f33c0_0 *a1, float a2);
void sub_1456f33d0(void *a1, uint64_t a2);
void sub_1456f33e0(struct s_1456f33e0_0 *a1, uint64_t a2);
void sub_1456f33f0(void *a1, uint32_t a2);
void sub_1456f3400(void *a1, uint8_t a2);
float sub_1456f3410(void *a1, uint8_t a2);
void sub_1456f3420(void *a1, uint32_t a2);
void sub_1456f3430(struct s_1456f3430_0 *a1, uint32_t a2);
void sub_1456f3440(void *a1, uint8_t a2);
int8_t sub_1456f3460(struct s_1456f3460_0 *a1, float a2);
void *sub_1456f3520(void *a1, struct s_1456f3580_1 *a2);
void sub_1456f3540(void *a1, uint8_t a2);
void sub_1456f3580(void *a1, struct s_1456f3580_1 *a2);
int32_t sub_1456f35b0(void *a1);
void sub_1456f3600(void *a1);
void *sub_1456f3630(void);
void sub_1456f3640(struct s_1456f36a0_0 *a1, uint32_t a2);
void sub_1456f3690(struct s_1456f36a0_0 *a1, uint64_t a2);
void sub_1456f36a0(struct s_1456f36a0_0 *a1, uint64_t a2);
void sub_1456f36b0(void *a1, void *a2);
void *sub_1456f3710(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_1456f3770(struct s_1456f3770_0 *a1, uint32_t a2);
void sub_1456f37e0(struct s_1456f37e0_0 *a1, uint32_t a2);
void sub_1456f39a0(struct s_1456f39a0_0 *a1);

#ifdef __cplusplus
}
#endif
