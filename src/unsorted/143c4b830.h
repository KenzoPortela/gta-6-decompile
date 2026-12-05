#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c4bd00_33 s_140240890_32
#define s_143c4b830_32 s_140001550_32
#define s_143c4b830_33 s_140309840_32
#define s_143c4b830_34 s_140003a10_33
#define s_143c4b830_36 s_1409ef5a0_0
#define s_143c4b830_37 s_14007c4d0_32
#define s_143c4bc50_0 s_14046d820_33
#define s_143c4c2a0_0 s_143c4c1c0_0
#define s_143c4c1c0_32 s_140001550_32
#define s_143c4c1c0_33 s_140003a10_33
#define s_143c4c2a0_1 s_1400fcfb0_32

struct s_143c4b830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[908];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[8];
    uint8_t f0x420_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4b830_0) == 1057, "");
struct s_143c4b830_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4b830_1) == 56, "");
struct s_143c4b830_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint32_t f0x41_32;
    uint8_t _pad_0x45[47];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[19];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t f0x92_8;
    uint8_t f0x93_8;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint32_t f0x98_32;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4b830_2) == 204, "");
struct s_143c4b830_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4b830_35) == 88, "");
struct s_143c4bc50_1 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4bc50_1) == 8, "");
struct s_143c4bd00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4bd00_0) == 32, "");
struct s_143c4bd00_2 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[30];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4bd00_2) == 96, "");
struct s_143c4bd00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4bd00_32) == 48, "");
struct s_143c4c1c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[14];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[10];
            uint64_t f0x2a_64;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[24];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint64_t f0x64_64;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4c1c0_0) == 128, "");
struct s_143c4c1c0_1 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4c1c0_1) == 32, "");

#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_143c4b830_0;
struct s_143c4b830_1;
struct s_143c4b830_2;
struct s_14046d820_33;
struct s_143c4bc50_1;
struct s_143c4bd00_0;
struct s_143c4bd00_2;
struct s_143c4c1c0_0;
struct s_143c4c1c0_1;
struct s_143c4c1c0_0;
struct s_1400fcfb0_32;

extern uint64_t g_146deadb8;
extern uint64_t g_146deae08;
extern uint64_t g_146deae58;
extern uint64_t g_146deb1b8;
extern uint64_t g_146deb208;
extern uint64_t g_146deb258;

int32_t sub_143c4b830(struct s_143c4b830_0 *a1, struct s_143c4b830_1 *a2, struct s_143c4b830_2 *a3, void *a4);
int8_t sub_143c4bc50(struct s_143c4bc50_0 *a1, struct s_143c4bc50_1 *a2);
int32_t sub_143c4bd00(struct s_143c4bd00_0 *a1, struct s_140240750_0 *a2, struct s_143c4bd00_2 *a3, void *a4);
void sub_143c4c1c0(struct s_143c4c1c0_0 *a1, struct s_143c4c1c0_1 *a2);
void sub_143c4c2a0(struct s_143c4c2a0_0 *a1, struct s_143c4c2a0_1 *a2);
int32_t sub_143c4c370(uint64_t a1);
int32_t sub_143c4c380(uint32_t a1);

#ifdef __cplusplus
}
#endif
