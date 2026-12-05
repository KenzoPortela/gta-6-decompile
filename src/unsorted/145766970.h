#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145766970_32 s_140001550_32
#define s_145766970_33 s_140003a10_33
#define s_145766970_34 s_140003fc0_33
#define s_145766d30_32 s_140001550_32
#define s_145766d30_33 s_140038110_0
#define s_145766d30_35 s_140003a10_33
#define s_145766d30_36 s_140003a10_33
#define s_145766d30_38 s_140003a10_33
#define s_145766d30_39 s_140037f30_1
#define s_145766d30_40 s_140037f30_1
#define s_145766d30_41 s_140003a10_33
#define s_145766d30_42 s_140118cb0_49
#define s_145766d30_43 s_140118cb0_49
#define s_145766d30_44 s_140118cb0_49
#define s_145766d30_46 s_145705490_37
#define s_145766d30_47 s_140037f30_1
#define s_145766d30_48 s_140037f30_1
#define s_145766d30_49 s_140003a10_33
#define s_145766d30_50 s_140037f30_1
#define s_145766d30_51 s_140037f30_1
#define s_145766d30_52 s_140003a10_33
#define s_145766d30_53 s_140003a10_33
#define s_145766d30_54 s_140003a10_33
#define s_145766d30_55 s_140003a10_33
#define s_145766d30_56 s_140003a10_33
#define s_145766d30_57 s_140003a10_33
#define s_145766d30_58 s_140003a10_33
#define s_145766d30_59 s_140003a10_33

struct s_145766d30_34 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint16_t f0x6_16;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint32_t f0x6_32;
            uint16_t f0xa_16;
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint32_t f0x12_32;
            uint16_t f0x16_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145766d30_34) == 24, "");
struct s_145766d30_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[5];
            uint8_t f0xa_8;
            uint8_t _pad_0xb[5];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[5];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145766d30_37) == 24, "");
struct s_145766d30_45 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145766d30_45) == 16, "");

struct class_1461ce2d0;
struct class_1463dd760;
struct class_1463dd810;
struct class_1463dd9c0;

extern const uint8_t g_1463dd9c0[];
extern uint8_t g_1484dcb4e[];
extern uint16_t g_1484dcb50;
extern uint8_t g_1484dcb52[];
extern uint8_t g_1484dcb54[];
extern uint16_t g_1484dcb56;
extern uint8_t g_1484dcb58[];
extern uint8_t g_1484dcb5a[];
extern uint16_t g_1484dcb5c;
extern uint8_t g_1484dcb5e[];
extern uint8_t g_1484dcb60[];
extern uint16_t g_1484dcb62;
extern uint8_t g_1484dcb64[];
extern uint8_t g_1484dcb66[];
extern uint16_t g_1484dcb68;
extern uint8_t g_1484dcb6a[];
extern uint8_t g_1484dcb6c[];
extern uint16_t g_1484dcb6e;
extern uint8_t g_1484dcb70[];
extern uint8_t g_1484dcb72[];
extern uint16_t g_1484dcb74;
extern uint8_t g_1484dcb76[];
extern uint8_t g_1484dcb78[];
extern uint16_t g_1484dcb7a;
extern uint8_t g_1484dcb7c[];
extern uint8_t g_1484dcb7e[];
extern uint16_t g_1484dcb80;
extern uint8_t g_1484dcb82[];
extern uint8_t g_1484dcb84[];
extern uint16_t g_1484dcb86;
extern uint8_t g_1484dcb88[];
extern uint8_t g_1484dcb8a[];
extern uint16_t g_1484dcb8c;
extern uint8_t g_1484dcb8e[];
extern uint8_t g_1484dcb90[];
extern uint16_t g_1484dcb92;
extern uint8_t g_1484dcb94[];
extern uint8_t g_1484dcb96[];
extern uint16_t g_1484dcb98;
extern uint8_t g_1484dcb9a[];
extern uint8_t g_1484dcb9c[];
extern uint16_t g_1484dcb9e;
extern uint8_t g_1484dcba0[];
extern uint8_t g_1484dcba2[];
extern uint16_t g_1484dcba4;
extern uint8_t g_1484dcba6[];

void sub_145766bf0(void);
int8_t sub_145766c40(uint32_t a1);
void sub_145766d30(void);

#ifdef __cplusplus
}
#endif
