#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142968ba0_0 s_1429688a0_0
#define s_142968c80_0 s_1429688a0_0
#define s_1429688f0_0 s_14001c6c0_32
#define s_142968910_0 s_140007210_32
#define s_142968910_32 s_1400ce820_33
#define s_142968a80_34 s_1400189b0_35
#define s_142968a80_35 s_1400c82f0_32
#define s_142968b70_32 s_140001440_32

struct s_1429688a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[31];
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429688a0_0) == 73, "");
struct s_142968a80_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968a80_33) == 32, "");
struct s_142968b70_16 {
    uint8_t _pad_0x0[28332];
    uint8_t f0x6eac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968b70_16) == 28333, "");
struct s_142968ba0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968ba0_32) == 1096, "");
struct s_142968ba0_33 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968ba0_33) == 1192, "");
#define s_142968a80_32 class_1462e6510

struct s_1429688a0_0;
struct s_14001c6c0_32;
struct s_140007210_32;
struct s_142968b70_16;
struct s_1429688a0_0;
struct s_1429688a0_0;

float sub_1429688a0(struct s_1429688a0_0 *a1);
void sub_1429688f0(struct s_1429688f0_0 *a1, float a2);
uint64_t sub_142968910(struct s_142968910_0 *a1);
uint64_t sub_142968a80(void *a1);
struct s_142968b70_16 *sub_142968b70(void *a1);
uint128_t sub_142968ba0(struct s_142968ba0_0 *a1, float a2, float a3);
int8_t sub_142968c80(struct s_142968c80_0 *a1);

#ifdef __cplusplus
}
#endif
