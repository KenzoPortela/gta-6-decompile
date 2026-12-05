#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea0790_1 s_14020a340_34
#define s_143ea0790_32 s_140001550_32
#define s_143ea0790_33 s_140003a10_33
#define s_143ea0790_34 s_140003a10_33
#define s_143ea0790_35 s_140003a10_33
#define s_143ea0790_36 s_1405334e0_37
#define s_143ea0790_38 s_143ea0790_37
#define s_143ea0790_39 s_1408f7fa0_36
#define s_143ea0790_40 s_1408f7fa0_36
#define s_143ea0790_41 s_140096f50_45
#define s_143ea0790_42 s_140096f50_45
#define s_143ea0790_43 s_14002dec0_2
#define s_143ea0790_44 s_1400f9050_43
#define s_143ea0790_45 s_14002dec0_2
#define s_143ea0790_46 s_1400f9050_43
#define s_143ea1da0_0 s_141a2c0e0_1
#define s_143ea1da0_32 s_140001830_35
#define s_143ea1de0_0 s_1403873b0_33
#define s_143ea1de0_32 s_140001830_35
#define s_143ea1e40_0 s_141a2c0e0_1
#define s_143ea1e40_32 s_140001830_35
#define s_143ea1e80_32 s_140001830_35
#define s_143ea1ec0_32 s_140001830_35
#define s_143ea1f00_32 s_140001830_35
#define s_143ea1f40_32 s_140001830_35
#define s_143ea1fc0_32 s_140001830_35
#define s_143ea2000_32 s_140001830_35
#define s_143ea2040_32 s_140001830_35
#define s_143ea2080_32 s_140001830_35
#define s_143ea2930_1 s_143ea2490_1

struct s_143ea0790_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea0790_37) == 68, "");
struct s_143ea1da0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea1da0_1) == 24, "");
struct s_143ea1de0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea1de0_1) == 20, "");
struct s_143ea1e40_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea1e40_1) == 24, "");
struct s_143ea1f40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea1f40_0) == 64, "");
struct s_143ea1f40_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[20];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea1f40_1) == 52, "");

struct class_14655d200;
struct class_14655d220;
struct s_141a2c0e0_1;
struct s_14020a340_34;
struct s_141a2c0e0_1;
struct s_143ea1da0_1;
struct s_143ea1de0_1;
struct s_143ea1e40_1;
struct s_143ea1f40_0;
struct s_143ea1f40_1;
struct s_143ea20c0_1;
struct s_143ea2210_1;
struct s_143ea2350_1;
struct s_143ea2490_1;
struct s_143ea2490_1;
struct s_143ea3e20_1;

extern const uint8_t g_14655d1c0[];

int32_t sub_143ea0790(uint32_t a1, struct s_143ea0790_1 *a2);
int8_t sub_143ea1da0(struct s_143ea1da0_0 *a1, struct s_143ea1da0_1 *a2);
int8_t sub_143ea1de0(struct class_14655d200 *a1, struct s_143ea1de0_1 *a2);
int8_t sub_143ea1e40(struct class_14655d220 *a1, struct s_143ea1e40_1 *a2);
int8_t sub_143ea1e80(struct s_143ea3e20_1 *a1, void *a2);
int8_t sub_143ea1ec0(struct s_143ea2930_1 *a1, void *a2);
int8_t sub_143ea1f00(struct s_143ea2490_1 *a1, void *a2);
int8_t sub_143ea1f40(struct s_143ea1f40_0 *a1, struct s_143ea1f40_1 *a2);
int8_t sub_143ea1fc0(struct s_143ea2350_1 *a1, void *a2);
int8_t sub_143ea2000(struct s_143ea2210_1 *a1, void *a2);
int8_t sub_143ea2040(struct s_141a2c0e0_1 *a1, void *a2);
int8_t sub_143ea2080(struct s_143ea20c0_1 *a1, void *a2);

#ifdef __cplusplus
}
#endif
