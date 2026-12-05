#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136b670_0 s_14136b580_0
#define s_14136b7b0_32 s_140d44ff0_0
#define s_14136b860_32 s_14010ff10_33

struct s_14136b580_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[1];
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[1];
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[3];
            uint8_t f0x31_8;
            uint8_t _pad_0x32[18];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[22];
            uint8_t f0x5b_8;
            uint8_t _pad_0x5c[14];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[33];
            uint64_t f0x8c_64;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[179];
            uint64_t f0x148_64;
            uint16_t f0x150_16;
            uint8_t _pad_0x152[22];
            uint32_t f0x168_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[336];
            uint32_t f0x150_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b580_0) == 364, "");
struct s_14136b7b0_33 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b7b0_33) == 364, "");
struct s_14136b950_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[400];
            uint64_t f0x190_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[404];
            uint32_t f0x194_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136b950_0) == 408, "");
#define s_14136b750_0 class_146376fd0
#define s_14136b860_0 class_146376fd0
#define s_14136b7b0_0 class_14651ebd0
#define s_14136b950_32 class_146628a10

struct s_14136b580_0;
struct s_14136b580_0;
#define s_14136b750_0 class_146376fd0
struct class_146376fd0;
#define s_14136b7b0_0 class_14651ebd0
struct class_14651ebd0;
#define s_14136b860_0 class_146376fd0
struct class_146376fd0;
struct s_14136b950_0;

extern uint64_t g_148fdfac8;
extern uint8_t g_148fdfad0[];

void sub_14136b580(struct s_14136b580_0 *a1);
void sub_14136b670(struct s_14136b670_0 *a1);
void sub_14136b730(void *a1, uint8_t a2);
void sub_14136b750(struct s_14136b750_0 *a1, uint8_t a2);
void sub_14136b7b0(struct s_14136b7b0_0 *a1);
void sub_14136b860(struct s_14136b860_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_14136b950(struct s_14136b950_0 *a1);

#ifdef __cplusplus
}
#endif
