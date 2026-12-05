#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141267580_39 s_14003ef50_0
#define s_141268e40_0 s_14003ef50_0
#define s_1412690a0_0 s_14003ef50_0
#define s_141269160_0 s_14003ef50_0
#define s_1412693f0_0 s_14003ef50_0
#define s_141269840_0 s_14003ef50_0
#define s_141269840_32 s_14003ef50_33
#define s_141268e40_32 s_14021fd30_32
#define s_141269160_32 s_14021fd30_32
#define s_141269840_34 s_14021fd30_32
#define s_141267580_35 s_1408928b0_32
#define s_141269160_1 s_1408928b0_32
#define s_1412693f0_1 s_1408928b0_32
#define s_141269840_33 s_1408928b0_32
#define s_141267580_32 s_140070340_33
#define s_141267580_33 s_140001550_32
#define s_141267580_34 s_14000cce0_39
#define s_141267580_37 s_140004330_32
#define s_141267580_38 s_14003bf10_33
#define s_141267580_42 s_141267580_41
#define s_141267580_43 s_140253c20_33
#define s_141267580_44 s_140081150_36
#define s_141269840_35 s_140052c00_37
#define s_141269ea0_1 s_1400155c0_1
#define s_1416d1ab0_0 s_1416d1920_0
#define s_1416d1920_0 s_140003fc0_0
#define s_1450c73d0_0 s_14005acb0_0
#define s_14525ef80_2 s_140303700_1

struct s_141267580_0 {
    uint8_t _pad_0x0[28952];
    uint32_t f0x7118_32;
    uint32_t f0x711c_32;
    uint64_t f0x7120_64;
    uint32_t f0x7128_32;
    uint32_t f0x712c_32;
    uint64_t f0x7130_64;
    uint8_t _pad_0x7138[64];
    uint32_t f0x7178_32;
    uint32_t f0x717c_32;
    uint64_t f0x7180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267580_0) == 29064, "");
struct s_141267580_40 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267580_40) == 56, "");
struct s_141267580_41 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267580_41) == 40, "");
struct s_141267580_45 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267580_45) == 65, "");
struct s_141268eb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[29];
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141268eb0_0) == 86, "");
struct s_141269630_0 {
    uint8_t _pad_0x0[29032];
    uint32_t f0x7168_32;
    uint32_t f0x716c_32;
    uint64_t f0x7170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269630_0) == 29048, "");
struct s_141269630_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269630_1) == 28, "");
struct s_141269630_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269630_32) == 28, "");
struct s_141269840_36 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[54];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269840_36) == 107, "");
#define s_141267580_36 class_146628a10
#define s_141268fc0_32 class_146628a10
#define s_141269ef0_32 class_146628a10

struct s_141267580_0;
struct s_14003ef50_0;
struct s_141268eb0_0;
struct s_14003ef50_0;
struct s_14003ef50_0;
struct s_1408928b0_32;
struct s_14003ef50_0;
struct s_1408928b0_32;
struct s_141269630_0;
struct s_141269630_1;
struct s_14003ef50_0;
struct s_1400155c0_1;
struct s_140003fc0_0;
struct s_14005acb0_0;
struct s_140303700_1;

extern uint64_t g_149e71458;
extern uint64_t g_149e72058;
extern uint32_t g_149e727a4;

void sub_141267580(struct s_141267580_0 *a1, uint8_t a2);
void sub_141268dd0(void *a1, void *a2);
void sub_141268de0(struct s_1450c73d0_0 *a1, void *a2);
void sub_141268e40(struct s_141268e40_0 *a1);
void sub_141268eb0(struct s_141268eb0_0 *a1);
void sub_141268fc0(void *a1, void *a2, uint32_t a3, struct s_14525ef80_2 *a4);
struct s_1412690a0_0 *sub_1412690a0(struct s_1412690a0_0 *a1);
void sub_141269160(struct s_141269160_0 *a1, struct s_141269160_1 *a2, uint8_t a3, uint64_t a4);
void sub_1412693f0(struct s_1412693f0_0 *a1, struct s_1412693f0_1 *a2);
void sub_141269630(struct s_141269630_0 *a1, struct s_141269630_1 *a2);
void sub_141269840(struct s_141269840_0 *a1, uint64_t a2, uint8_t a3);
void sub_141269ea0(struct s_1416d1ab0_0 *a1, struct s_141269ea0_1 *a2, void *a3, void *a4);
void *sub_141269ef0(void);

#ifdef __cplusplus
}
#endif
