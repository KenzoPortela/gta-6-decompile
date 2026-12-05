#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416cd410_0 s_14002cd70_0
#define s_1416cd4d0_32 s_1401decb0_36
#define s_1416cd4d0_33 s_1407c0290_34
#define s_1416cd4d0_34 s_1407c0290_34
#define s_1416cc310_0 s_141425030_0
#define s_1416cca00_0 s_141425030_0
#define s_1416ccd30_0 s_141425030_0
#define s_1416cd0c0_0 s_141425030_0
#define s_1416cd0c0_32 s_141670590_33
#define s_1416ccd30_32 s_1416cca00_32
#define s_1416ccf30_0 s_1416cca00_32
#define s_1416cd0c0_34 s_1416cca00_32
#define s_1416ccd00_0 s_140221a80_32
#define s_1416ccd10_32 s_140221a80_32
#define s_1416ccdc0_0 s_14002eb40_36
#define s_1416ccdf0_33 s_140054fa0_32
#define s_1416ccdf0_35 s_140096f50_41
#define s_1416ccdf0_36 s_1416ccdf0_34
#define s_1416ccf30_32 s_14001a900_38
#define s_1416ccf30_33 s_14001a900_38
#define s_1416ccf30_34 s_14001a900_38
#define s_1416cd0c0_33 s_140014250_35
#define s_1416cd0c0_35 s_140002320_36
#define s_1416cd0c0_36 s_140004850_16

struct s_1416cc310_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cc310_32) == 16, "");
struct s_1416cca00_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[148];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[8];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[4];
            uint8_t f0xb6_8;
            uint8_t f0xb7_8;
            uint8_t _pad_0xb8[5];
            uint8_t f0xbd_8;
            uint8_t f0xbe_8;
            uint8_t f0xbf_8;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[2];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[39];
            uint32_t f0xec_32;
            uint8_t _pad_0xf0[12];
            uint32_t f0xfc_32;
            uint64_t f0x100_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cca00_32) == 264, "");
struct s_1416cca00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cca00_33) == 16, "");
struct s_1416ccdf0_0 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[68];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[32];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[612];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ccdf0_0) == 1021, "");
struct s_1416ccdf0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ccdf0_32) == 72, "");
struct s_1416ccdf0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ccdf0_34) == 184, "");
struct s_1416cd4d0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cd4d0_2) == 16, "");
struct s_1416cd4d0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cd4d0_35) == 16, "");
struct s_1416cd4d0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cd4d0_36) == 16, "");

struct class_146205ec0;
struct class_14646fb50;
struct class_14651ccc0;
struct s_140221a80_32;
struct s_141425030_0;
struct s_14002eb40_36;
struct s_1416ccdf0_0;
struct s_1416cca00_32;
struct s_141425030_0;
struct s_14002cd70_0;

extern uint8_t g_1468fdc50;
extern uint64_t g_1476d5078;
extern uint64_t g_1476d5098;
extern uint8_t g_1476d50d0[];
extern uint32_t g_1476d50d4;
extern uint64_t g_1476d50d8;
extern uint8_t g_1476d50e0[];
extern uint32_t g_1476d50e4;
extern uint64_t g_1476d50e8;
extern uint64_t g_14788fb90;

void sub_1416cc310(struct class_146205ec0 *a1);
void sub_1416cca00(struct class_146205ec0 *a1);
void sub_1416ccd00(struct s_1416ccd00_0 *a1);
uint64_t sub_1416ccd10(struct class_146205ec0 *a1);
void sub_1416ccd30(struct s_1416ccd30_0 *a1);
void sub_1416ccdc0(struct s_1416ccdc0_0 *a1);
void sub_1416ccdf0(struct s_1416ccdf0_0 *a1);
void sub_1416ccf30(struct s_1416ccf30_0 *a1, uint64_t a2);
void sub_1416cd0c0(struct s_1416cd0c0_0 *a1);
void sub_1416cd410(struct s_1416cd410_0 *a1);
void sub_1416cd4d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
