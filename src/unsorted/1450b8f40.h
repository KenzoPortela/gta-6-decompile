#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b9200_0 s_1401f48c0_0
#define s_1450b9ec0_0 s_1401f48c0_0
#define s_1450b9340_34 s_14027a160_32
#define s_1450b9910_0 s_14027a160_32
#define s_1450b9bf0_2 s_14027a160_32
#define s_1450b9cb0_0 s_14027a160_32
#define s_1450b9d40_0 s_14027a160_32
#define s_1450b9d70_0 s_14027a160_32
#define s_1450b92e0_0 s_1450b9200_1
#define s_1450b92e0_16 s_143835bd0_33
#define s_1450b92e0_32 s_143835bd0_33
#define s_1450b9340_33 s_140075480_35
#define s_1450b9ec0_32 s_140026960_0

struct s_1450b9200_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[16];
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9200_1) == 96, "");
struct s_1450b9340_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[543];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[4];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[32616];
    uint8_t f0x8198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9340_0) == 33177, "");
struct s_1450b9340_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9340_32) == 8, "");
struct s_1450b9910_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9910_1) == 92, "");
struct s_1450b9bf0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9bf0_0) == 80, "");
struct s_1450b9bf0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9bf0_1) == 64, "");
struct s_1450b9ec0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[33100];
    uint64_t f0x8170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b9ec0_33) == 33144, "");

struct s_1401f48c0_0;
struct s_1450b9200_1;
struct s_1450b9200_1;
struct s_1450b9340_0;
struct s_14027a160_32;
struct s_1450b9910_1;
struct s_1450b9bf0_0;
struct s_1450b9bf0_1;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_1401f48c0_0;

extern uint32_t g_14999f078;
extern uint32_t g_14999f0a8;
extern uint32_t g_14999f0c8;
extern uint32_t g_14999f0d0;

uint64_t sub_1450b8f40(void);
void sub_1450b9200(struct s_1450b9200_0 *a1, struct s_1450b9200_1 *a2, uint8_t a3);
void sub_1450b92e0(struct s_1450b92e0_0 *a1);
void sub_1450b9340(struct s_1450b9340_0 *a1);
void sub_1450b9910(struct s_1450b9910_0 *a1, struct s_1450b9910_1 *a2);
void sub_1450b9bf0(struct s_1450b9bf0_0 *a1, struct s_1450b9bf0_1 *a2, struct s_1450b9bf0_2 *a3);
float sub_1450b9cb0(struct s_1450b9cb0_0 *a1, uint32_t a2);
float sub_1450b9d30(uint32_t a1);
float sub_1450b9d40(struct s_1450b9d40_0 *a1);
int64_t sub_1450b9d70(struct s_1450b9d70_0 *a1);
float sub_1450b9dd0(uint32_t a1, float a2);
float sub_1450b9e30(uint32_t a1, float a2);
uint64_t sub_1450b9ec0(struct s_1450b9ec0_0 *a1);

#ifdef __cplusplus
}
#endif
