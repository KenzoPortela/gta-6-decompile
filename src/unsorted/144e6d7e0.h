#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6d820_0 s_14004d480_0
#define s_144e6f060_1 s_14004d480_0
#define s_144e6e530_1 s_1400704c0_1
#define s_144e6da60_0 s_14094b2a0_0
#define s_144e6d7e0_0 s_14046c250_0
#define s_144e6d820_32 s_140006c10_32
#define s_144e6d890_0 s_140005a50_0
#define s_144e6f060_0 s_144e6d890_0
#define s_144e6d890_32 s_140001550_32
#define s_144e6d890_33 s_140003a10_33
#define s_144e6d890_34 s_140003a10_33
#define s_144e6d900_32 s_1400699b0_34
#define s_144e6d900_34 s_1400262f0_0
#define s_144e6d900_35 s_140026830_32
#define s_144e6df30_32 s_140001550_32
#define s_144e6ef50_1 s_144e6df30_33
#define s_144e6df30_35 s_140003a10_33
#define s_144e6df30_36 s_140052c00_37
#define s_144e6df30_37 s_140082520_32
#define s_144e6df30_38 s_140003a10_33
#define s_144e6df30_39 s_140067900_33
#define s_144e6df30_40 s_1400bf940_32
#define s_144e6df30_41 s_14007cb10_32
#define s_144e6df30_42 s_140003a10_33
#define s_144e6df30_43 s_140052c00_37
#define s_144e6df30_44 s_140055dd0_32
#define s_144e6df30_45 s_14007cb10_32
#define s_144e6e4a0_0 s_140001550_33
#define s_144e6e630_1 s_140143bb0_42
#define s_144e6e6b0_32 s_140001440_32
#define s_144e6e6b0_33 s_140014250_35
#define s_144e6ea00_32 s_14003d350_38
#define s_144e6ea40_32 s_140150ed0_32
#define s_144e6ea90_32 s_1400fcfb0_32
#define s_144e6ea90_33 s_1404b91d0_1
#define s_144e6ea90_34 s_14004d8d0_33
#define s_144e6ea90_35 s_1400535c0_34
#define s_144e6ee60_1 s_1400d0d50_35
#define s_144e6ef30_1 s_1400d0d50_35
#define s_144e6ef50_32 s_1408e8530_32
#define s_144e6f060_32 s_140001550_32
#define s_144e6f060_33 s_140003a10_33
#define s_144e6f060_35 s_140003a10_33
#define s_144e6f060_36 s_140003a10_33

struct s_144e6d900_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6d900_33) == 24, "");
struct s_144e6df30_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad1_0x22[6];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6df30_33) == 56, "");
struct s_144e6df30_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6df30_34) == 80, "");
struct s_144e6ea90_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6ea90_1) == 40, "");
struct s_144e6ee60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6ee60_0) == 16, "");
struct s_144e6ef30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6ef30_0) == 16, "");
struct s_144e6f060_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6f060_2) == 34, "");
struct s_144e6f060_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6f060_34) == 44, "");
#define s_144e6df30_2 class_1463c9ad8

struct class_1463c9ad8;
struct class_1463d7c58;
struct class_1465fcbd0;
struct class_1465fe3a0;
struct class_146600350;
struct class_146629a40;
struct s_14004dc20_0;
struct s_14046c250_0;
struct s_14004d480_0;
struct s_140005a50_0;
struct s_14094b2a0_0;
#define s_144e6df30_2 class_1463c9ad8
struct class_1463c9ad8;
struct s_140001550_33;
struct s_1400704c0_1;
struct s_140143bb0_42;
struct s_144e6ea90_1;
struct s_144e6ee60_0;
struct s_1400d0d50_35;
struct s_144e6ef30_0;
struct s_1400d0d50_35;
struct s_144e6df30_33;
struct s_140005a50_0;
struct s_14004d480_0;
struct s_144e6f060_2;

void sub_144e6d7e0(struct s_144e6d7e0_0 *a1, struct s_144e6df30_2 *a2);
uint64_t sub_144e6d820(struct s_144e6d820_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_144e6d890(struct s_144e6d890_0 *a1);
void *sub_144e6d900(struct class_146629a40 *a1, uint32_t a2, uint32_t a3);
void *sub_144e6da50(struct class_146629a40 *self);
void sub_144e6da60(struct s_144e6da60_0 *a1, uint64_t a2);
int8_t sub_144e6df30(void *a1, uint64_t a2, struct s_144e6df30_2 *a3);
void sub_144e6e4a0(struct s_144e6e4a0_0 *a1);
int8_t sub_144e6e4d0(uint32_t a1, uint32_t a2);
uint64_t class_1465fcbd0__vf4(struct class_1465fcbd0 *self, struct s_144e6e530_1 *a2);
uint64_t sub_144e6e530(struct class_146600350 *a1, struct s_144e6e530_1 *a2);
uint64_t sub_144e6e550(void *a1, struct class_146600350 *a2, struct s_144e6e630_1 *a3);
uint64_t sub_144e6e630(struct class_146600350 *a1, struct s_144e6e630_1 *a2);
uint64_t class_146600350__vf4(struct class_146600350 *self, uint64_t a2);
int8_t class_1465fe3a0__vf4(struct class_1465fe3a0 *self, struct s_14004dc20_0 *a2);
void *sub_144e6e9f0(void *a1);
void *sub_144e6ea00(struct s_14004dc20_0 *a1, int32_t a2);
void *sub_144e6ea20(struct s_14004dc20_0 *a1, uint64_t a2);
uint64_t sub_144e6ea40(uint32_t a1);
int32_t class_1463c9ad8__vf1(struct class_1463c9ad8 *self, struct s_144e6ea90_1 *a2);
int8_t sub_144e6ee60(struct s_144e6ee60_0 *a1, struct s_144e6ee60_1 *a2);
void *sub_144e6ee80(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_144e6ef30(struct s_144e6ef30_0 *a1, struct s_144e6ef30_1 *a2);
int8_t class_1463d7c58__vf1(struct class_1463d7c58 *self, struct s_144e6ef50_1 *a2);
int8_t sub_144e6f040(void *a1, uint32_t a2);
void sub_144e6f060(struct s_144e6f060_0 *a1, struct s_144e6f060_1 *a2, struct s_144e6f060_2 *a3);

#ifdef __cplusplus
}
#endif
