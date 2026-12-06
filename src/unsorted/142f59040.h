#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f591b0_33 s_1400535c0_34
#define s_142f593a0_0 s_140003340_34
#define s_142f593a0_1 s_140003340_34
#define s_142f59420_33 s_1400fb700_33
#define s_142f59420_34 s_1400fb700_33
#define s_142f59420_35 s_1400b3550_70
#define s_142f59420_36 s_140068c00_35
#define s_142f59600_0 s_140003fc0_0
#define s_142f59860_35 s_1410c4aa0_32
#define s_142f59a40_32 s_140014c20_0
#define s_142f59b10_0 s_142f59ab0_1
#define s_142f59ab0_32 s_140057c80_38
#define s_142f59b10_34 s_1400fb5b0_33
#define s_142f59b10_35 s_140088f00_0
#define s_142f59fd0_32 s_1400fb700_33
#define s_142f5a150_32 s_1400fb700_33
#define s_142f5a150_33 s_1400fb700_33
#define s_142f5a150_34 s_1400fb700_33
#define s_142f5a2a0_32 s_1400fb700_33
#define s_142f5a2a0_33 s_141521ab0_35
#define s_142f5a2a0_34 s_1400fb700_33
#define s_142f5a2a0_35 s_142995290_36
#define s_142f5a390_1 s_140004ce0_1
#define s_142f5a500_0 s_140070be0_0
#define s_142f5a520_0 s_140096250_33

#define FD_SLOTS_class_14639a470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12;
struct class_14639a470_vtbl { FD_SLOTS_class_14639a470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a470_vtbl) == 104, "");
#define FD_SLOTS_class_14639a4e0 FD_SLOTS_class_14639a470
struct class_14639a4e0_vtbl { FD_SLOTS_class_14639a4e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a4e0_vtbl) == 104, "");
#define FD_SLOTS_class_14639a550 FD_SLOTS_class_14639a4e0
struct class_14639a550_vtbl { FD_SLOTS_class_14639a550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a550_vtbl) == 104, "");
#define FD_FIELDS_class_14639a470 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[4]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_14639a470 { union { struct class_14639a470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a470 
#ifdef __cplusplus
int8_t vf1(uint64_t a2, uint64_t a3, uint32_t a4); int8_t vf2(); struct class_14639a470 * ctor(); uint64_t sub_142f5a2a0(); uint64_t sub_142f5a380(); void sub_142f5a200(); void vf3(); void vf8(uint64_t a2, uint64_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a470) == 48, "");
#define FD_FIELDS_class_14639a4e0 FD_FIELDS_class_14639a470 \
    uint8_t _pad_0x30[192]; \
    uint32_t f0xf0_32; \
    uint8_t _pad_0xf4[32]; \
    uint32_t f0x114_32;
struct class_14639a4e0 { union { struct class_14639a4e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a4e0 
#ifdef __cplusplus
int32_t vf1(struct s_140004ce0_1 *a2, uint8_t a3, uint32_t a4); int32_t vf3(); int32_t vf7(uint32_t a2); struct class_14639a4e0 * ctor(); uint64_t vf10(uint32_t a2); uint64_t vf9(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a4e0) == 280, "");
#define FD_FIELDS_class_14639a550 FD_FIELDS_class_14639a4e0 \
    uint64_t f0x118_64; \
    uint64_t f0x120_64;
struct class_14639a550 { union { struct class_14639a550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a550 
#ifdef __cplusplus
int32_t vf3(); int8_t vf1(struct s_140004ce0_1 *a2, uint64_t a3, uint32_t a4); int8_t vf5(uint64_t a2); int8_t vf6(uint64_t a2); struct class_14639a550 * ctor(); struct class_14639a550 * deleting_dtor(uint32_t a2); void vf4(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a550) == 296, "");
struct s_142f591b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f591b0_32) == 144, "");
struct s_142f59860_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f59860_32) == 16, "");
struct s_142f59860_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f59860_33) == 16, "");
struct s_142f59860_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f59860_34) == 24, "");
struct s_142f59ab0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f59ab0_1) == 45, "");
struct s_142f59b10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f59b10_32) == 16, "");
struct s_142f59b10_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f59b10_33) == 16, "");
struct s_142f5a200_32 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a200_32) == 632, "");
struct s_142f5a410_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a410_32) == 16, "");
struct s_142f5a410_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a410_33) == 16, "");
struct s_142f5a520_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a520_32) == 16, "");
struct s_142f5a5f0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a5f0_32) == 80, "");
struct s_142f5a5f0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a5f0_33) == 24, "");
struct s_142f5a5f0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a5f0_34) == 16, "");
struct s_142f5a850_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[344];
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint64_t f0x178_64;
            uint8_t _pad_0x180[8];
            uint64_t f0x188_64;
            uint64_t f0x190_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a850_0) == 408, "");
struct s_142f5a850_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a850_32) == 24, "");
struct s_142f5a850_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a850_33) == 16, "");
struct s_142f5a970_0 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f5a970_0) == 544, "");
#define s_142f59070_0 class_14639a458
#define s_142f59090_0 class_14639a458
#define s_142f590a0_0 class_14639a458
#define s_142f591b0_0 class_14639a458
#define s_142f59420_0 class_14639a458
#define s_142f59820_0 class_14639a458
#define s_142f59860_0 class_14639a458
#define s_142f59a40_0 class_14639a458
#define s_142f59ab0_0 class_14639a458
#define s_142f5a750_0 class_14639a458
#define s_142f5a7b0_0 class_14639a458
#define s_142f59420_32 class_14639a470
#define s_142f5a150_0 class_14639a470
#define s_142f5a200_0 class_14639a470
#define s_142f5a2a0_0 class_14639a470
#define s_142f5a410_0 class_14639a4e0

struct class_14639a458;
struct class_14639a470;
struct class_14639a4e0;
struct class_14639a550;
struct s_140003340_34;
struct s_140003340_34;
struct s_140003fc0_0;
struct s_142f59ab0_1;
struct s_142f59ab0_1;
#define s_142f5a150_0 class_14639a470
struct class_14639a470;
struct s_140004ce0_1;
struct s_140070be0_0;
struct s_140096250_33;

extern const uint8_t g_14639a458[];
extern const uint8_t g_14639a470[];
extern const uint8_t g_14639a4e0[];
extern const uint8_t g_14639a550[];
extern uint32_t g_1499aa300;
extern uint64_t g_1499aa308;
extern uint8_t g_1499aa310[];
extern uint16_t g_1499aa318;
extern uint8_t g_1499aa31f;
extern uint32_t g_1499aa320;
extern uint8_t g_1499aa322[];
extern uint32_t g_149dd7bd8;
extern uint32_t g_149dd7c50;
extern uint8_t g_14abcd237;

void sub_142f59070(struct class_14639a458 *a1, uint8_t a2);
void sub_142f59090(struct class_14639a458 *a1);
int8_t sub_142f590a0(struct class_14639a458 *a1);
void sub_142f591b0(struct class_14639a458 *a1, void *a2);
int8_t sub_142f593a0(struct s_142f593a0_0 *a1, struct s_142f593a0_1 *a2);
int32_t sub_142f593e0(void *a1, void *a2, uint32_t a3);
void sub_142f59420(struct class_14639a458 *a1);
void sub_142f59600(struct s_142f59600_0 *a1);
void sub_142f59820(struct class_14639a458 *a1);
void sub_142f59860(struct class_14639a458 *a1, uint32_t a2);
void sub_142f59a00(void *a1, uint32_t a2);
void *sub_142f59a40(struct class_14639a458 *a1, uint32_t a2);
void sub_142f59ab0(struct class_14639a458 *a1, struct s_142f59ab0_1 *a2);
void sub_142f59b10(struct s_142f59b10_0 *a1, uint8_t a2);
uint64_t sub_142f5a150(struct s_142f5a150_0 *a1);
int8_t sub_142f5a410(struct class_14639a4e0 *a1, void *a2, uint32_t a3);
void sub_142f5a500(struct s_142f5a500_0 *a1);
void sub_142f5a520(struct s_142f5a520_0 *a1);
void sub_142f5a750(struct class_14639a458 *a1, uint32_t a2, uint8_t a3);
void sub_142f5a760(uint32_t a1);
void sub_142f5a7b0(struct class_14639a458 *a1, uint32_t a2);
void sub_142f5a850(struct class_14639a458 *a1);
int8_t sub_142f5a950(void);
int32_t sub_142f5a970(struct class_14639a458 *a1, uint64_t a2);
void sub_142f5a9c0(struct class_14639a458 *a1);

#ifdef __cplusplus
}
#endif
