#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14329c100_42 s_140004430_0
#define s_14329d1a0_36 s_140004430_0
#define s_14329d1a0_37 s_140004430_0
#define s_14329c100_43 s_143296780_0
#define s_14329c030_32 s_140001550_32
#define s_14329c030_33 s_140003a10_33
#define s_14329c030_34 s_1400313f0_36
#define s_14329c100_0 s_140006c10_32
#define s_14329c100_32 s_140001550_32
#define s_14329c100_33 s_140051bc0_32
#define s_14329c100_35 s_140003a10_33
#define s_14329c100_36 s_1404adb70_34
#define s_14329c100_38 s_1400603b0_32
#define s_14329c100_40 s_1401ce460_34
#define s_14329c100_41 s_140003a10_33
#define s_14329c100_44 s_140003a10_33
#define s_14329c100_45 s_140003a10_33
#define s_14329c100_46 s_140003a10_33
#define s_14329c100_47 s_140003a10_33
#define s_14329c100_48 s_140003a10_33
#define s_14329c100_49 s_140003a10_33
#define s_14329c100_50 s_140003a10_33
#define s_14329c100_51 s_140003a10_33
#define s_14329c100_52 s_140003a10_33
#define s_14329c100_53 s_140003a10_33
#define s_14329c100_54 s_140003a10_33
#define s_14329c100_55 s_140003a10_33
#define s_14329c100_56 s_140003a10_33
#define s_14329c100_57 s_140003a10_33
#define s_14329c100_58 s_140003a10_33
#define s_14329cef0_0 s_14057cff0_0
#define s_14329cef0_32 s_140001550_32
#define s_14329cef0_33 s_140003a10_33
#define s_14329cef0_36 s_140003a10_33
#define s_14329cef0_37 s_140003a10_33
#define s_14329d0a0_1 s_140007b80_0
#define s_14329d1a0_0 s_140006c10_32
#define s_14329d1a0_32 s_140001550_32
#define s_14329d1a0_35 s_143288fb0_37
#define s_14329d1a0_38 s_140003a10_33
#define s_14329d1a0_39 s_140003a10_33
#define s_14329d1a0_40 s_140003a10_33
#define s_14329d1a0_41 s_140003a10_33

struct s_14329c030_0 {
    uint8_t _pad_0x0[39232];
    uint8_t f0x9940_8;
    uint8_t _pad_0x9941[15];
    uint32_t f0x9950_32;
    uint32_t f0x9954_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329c030_0) == 39256, "");
struct s_14329c100_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[44];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[44];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[44];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[92];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329c100_34) == 328, "");
struct s_14329c100_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329c100_37) == 19, "");
struct s_14329c100_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329c100_39) == 19, "");
struct s_14329cef0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[114];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329cef0_16) == 75048, "");
struct s_14329cef0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329cef0_34) == 4784, "");
struct s_14329cef0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74583];
            uint64_t f0x12360_64;
            uint8_t _pad_0x12368[4];
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[114];
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329cef0_35) == 75048, "");
struct s_14329d0a0_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329d0a0_0) == 44, "");
struct s_14329d1a0_33 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[44];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[1032];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329d1a0_33) == 1320, "");
struct s_14329d1a0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[219];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[44];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14329d1a0_34) == 280, "");

struct class_1463ddfb0;
struct s_14329c030_0;
struct s_140006c10_32;
struct s_14057cff0_0;
struct s_14329d0a0_0;
struct s_140007b80_0;

extern uint8_t g_146ade730[];
extern uint8_t g_146ade734[];
extern uint8_t g_146ade740[];

int8_t sub_14329c020(struct s_14329c030_0 *a1);
int8_t sub_14329c030(struct s_14329c030_0 *a1);
void sub_14329c100(struct s_14329c100_0 *a1);
int32_t sub_14329ceb0(void);
void sub_14329ced0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6);
void sub_14329cef0(struct s_14329cef0_0 *a1, uint32_t a2);
void sub_14329d0a0(struct s_14329d0a0_0 *a1, struct s_14329d0a0_1 *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_14329d160(void);
int8_t sub_14329d180(void);
void sub_14329d1a0(struct class_1463ddfb0 *a1);

#ifdef __cplusplus
}
#endif
