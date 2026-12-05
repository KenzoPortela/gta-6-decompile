#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416598f0_0 s_1411dd010_0
#define s_141658800_1 s_141658450_1
#define s_141658e10_1 s_141658450_1
#define s_141658720_1 s_140003fc0_0
#define s_141658800_33 s_14003aff0_32
#define s_1401ef860_0 s_1401ea720_1

struct s_141658450_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658450_0) == 56, "");
struct s_141658450_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[72];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[80];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[1];
    uint8_t f0xe9_8;
    uint8_t _pad_0xea[6];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658450_1) == 256, "");
struct s_141658450_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[19];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658450_32) == 32, "");
struct s_141658670_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658670_0) == 48, "");
struct s_141658800_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658800_32) == 16, "");
struct s_141658e10_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658e10_32) == 68, "");

struct s_1401ea720_1;
struct s_141658450_0;
struct s_141658450_1;
struct s_141658670_0;
struct s_140003fc0_0;
struct s_141658450_1;
struct s_141658450_1;
struct s_1411dd010_0;

int32_t sub_141658450(struct s_141658450_0 *a1, struct s_141658450_1 *a2, void *a3);
void sub_141658670(struct s_141658670_0 *a1, void *a2);
void sub_141658720(void *a1, struct s_141658720_1 *a2);
int32_t sub_141658800(uint64_t a1, struct s_141658800_1 *a2, void *a3, struct s_1401ef860_0 *a4);
int32_t sub_141658e10(void *a1, struct s_141658e10_1 *a2, uint64_t a3, void *a4);
int8_t sub_1416598f0(struct s_1416598f0_0 *a1, void *a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
