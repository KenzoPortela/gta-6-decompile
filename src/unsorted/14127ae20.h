#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14127ae20_32 s_1400016d0_33
#define s_14127ae20_33 s_1400016d0_33
#define s_14127aed0_1 s_1400016d0_33
#define s_14127aed0_2 s_1400016d0_33
#define s_14127b440_0 s_1400016d0_33
#define s_14127b440_1 s_1400016d0_33
#define s_14127b980_1 s_1400016d0_33
#define s_14127b980_2 s_1400016d0_33
#define s_14127aed0_33 s_14006d010_1
#define s_14127b440_32 s_14006d010_1
#define s_14127ae20_0 s_1403b78f0_0
#define s_14127aed0_32 s_140001550_32
#define s_14127aed0_34 s_140006c10_32
#define s_14127aed0_35 s_140003a10_33
#define s_14127aed0_36 s_140001440_32
#define s_14127aed0_37 s_140006ef0_33
#define s_14127aed0_38 s_140007de0_32
#define s_14127b3b0_32 s_1400e7bc0_34
#define s_14127b3b0_33 s_1400e7bc0_34
#define s_14127b440_33 s_140049ac0_32
#define s_14127b440_34 s_14004a9e0_33
#define s_14127b980_32 s_14026c2d0_33
#define s_14127b980_33 s_140049ac0_32
#define s_14127b980_34 s_14004a9e0_33
#define s_14127b980_37 s_14003b570_1
#define s_14127b980_38 s_140006c10_32
#define s_14127b980_40 s_140605a10_56
#define s_14127b980_41 s_1400b3550_42
#define s_14127b980_42 s_140032520_38
#define s_14127b980_44 s_140001440_32
#define s_14127b980_45 s_1400705e0_33
#define s_144ec2da0_0 s_14006d010_1

struct s_14127b440_35 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b440_35) == 68, "");
struct s_14127b980_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b980_0) == 24, "");
struct s_14127b980_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b980_35) == 40, "");
struct s_14127b980_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b980_36) == 48, "");
struct s_14127b980_39 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b980_39) == 104, "");
struct s_14127b980_43 {
    uint8_t _pad_0x0[85];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[6];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b980_43) == 96, "");

struct s_1403b78f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14127b980_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14006d010_1;

extern const uint8_t g_1465c8738[];
extern const uint8_t g_1465c873c[];

int8_t sub_14127ae20(struct s_14127ae20_0 *a1);
void sub_14127aed0(void *a1, struct s_14127aed0_1 *a2, struct s_14127aed0_2 *a3);
float sub_14127b340(float a1);
int32_t sub_14127b350(uint32_t a1);
uint128_t sub_14127b380(struct s_144ec2da0_0 *a1);
int32_t sub_14127b3b0(uint8_t a1, uint32_t a2);
void sub_14127b440(struct s_14127b440_0 *a1, struct s_14127b440_1 *a2);
void sub_14127b980(struct s_14127b980_0 *a1, struct s_14127b980_1 *a2, struct s_14127b980_2 *a3);

#ifdef __cplusplus
}
#endif
