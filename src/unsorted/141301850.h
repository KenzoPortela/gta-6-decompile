#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141301950_32 s_1400016d0_33
#define s_141301d00_32 s_1400016d0_33
#define s_141301de0_0 s_1400016d0_33
#define s_141302510_32 s_1400016d0_33
#define s_1413029b0_32 s_1400016d0_33
#define s_141302b30_1 s_1400016d0_33
#define s_141303210_32 s_1400016d0_33
#define s_141303920_32 s_1400016d0_33
#define s_141302b30_34 s_140034e90_1
#define s_141302ed0_0 s_14008e810_0
#define s_141301c30_0 s_1401774e0_36
#define s_141302cd0_0 s_140a0ad50_0
#define s_1413029b0_34 s_141148850_35
#define s_141301850_32 s_140051d40_34
#define s_141301850_33 s_140212470_34
#define s_141301850_34 s_140661330_39
#define s_141301950_33 s_1400cbc00_34
#define s_141301950_34 s_140014250_35
#define s_141301950_35 s_140351040_33
#define s_141301950_36 s_1403930b0_43
#define s_141301950_37 s_140003340_34
#define s_141301950_38 s_1402ef830_32
#define s_141301950_41 s_14006a130_0
#define s_141301c30_32 s_140001440_34
#define s_141301ca0_1 s_1400df830_33
#define s_141301de0_32 s_1400cb1a0_34
#define s_141301de0_33 s_1400d5340_47
#define s_141301de0_37 s_141301de0_35
#define s_141302690_33 s_140014c20_0
#define s_141302690_34 s_1402f1a40_36
#define s_141302920_0 s_140014c20_0
#define s_141302920_32 s_140243b80_32
#define s_1413029b0_33 s_1403c7ca0_33
#define s_141302b30_32 s_1400019e0_34
#define s_141302b30_33 s_140003fc0_36
#define s_141302b30_35 s_1402018a0_1
#define s_141302d30_32 s_140001550_32
#define s_141302d30_34 s_140003a10_33
#define s_141302d30_35 s_140003fc0_33
#define s_141302ed0_32 s_1401338a0_32
#define s_141302ed0_36 s_141302ed0_35
#define s_141302ed0_37 s_140001440_34
#define s_141303210_35 s_140014250_35
#define s_141303210_36 s_140014250_35
#define s_141303210_37 s_140014250_35
#define s_142bc8e70_0 s_1400199d0_0

#define FD_SLOTS_class_1463cc4c0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463cc4c0_vtbl { FD_SLOTS_class_1463cc4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc4c0_vtbl) == 96, "");
#define FD_FIELDS_class_1463cc4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[76]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[99]; \
            uint32_t f0x6b_32; \
        }; \
    };
struct class_1463cc4c0 { union { struct class_1463cc4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc4c0 
#ifdef __cplusplus
struct class_1463cc4c0 * ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3); uint64_t vf11(); void vf10(struct s_1402da0c0_46 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc4c0) == 111, "");
struct s_141301950_39 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301950_39) == 1648, "");
struct s_141301950_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301950_40) == 40, "");
struct s_141301ca0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[544];
            uint32_t f0x220_32;
            uint8_t _pad_0x224[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[544];
            uint64_t f0x220_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301ca0_32) == 552, "");
struct s_141301de0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint8_t f0x2_8;
            uint8_t _pad1_0x3[1];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301de0_1) == 8, "");
struct s_141301de0_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301de0_34) == 232, "");
struct s_141301de0_35 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[300];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301de0_35) == 536, "");
struct s_141301de0_36 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301de0_36) == 232, "");
struct s_141302b30_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302b30_3) == 16, "");
struct s_141302cd0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302cd0_1) == 79, "");
struct s_141302ed0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302ed0_1) == 16, "");
struct s_141302ed0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302ed0_33) == 79, "");
struct s_141302ed0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302ed0_34) == 79, "");
struct s_141302ed0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[158];
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141302ed0_35) == 211, "");
struct s_141303210_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303210_34) == 56, "");
#define s_141301d00_33 class_14633ab50
#define s_141301de0_2 class_14633ab50
#define s_141302d30_33 class_146628a10
#define s_141302690_32 class_146657060
#define s_141303210_33 class_146657060
#define s_1413037c0_32 class_146657060
#define s_141301950_0 class_1466cad90
#define s_141301d00_0 class_1466cad90
#define s_141302510_0 class_1466cad90
#define s_141303920_0 class_1466cad90
#define s_141302690_0 class_1466cb1e0
#define s_1413029b0_0 class_1466cb1e0
#define s_141302d30_0 class_1466cb1e0
#define s_141303210_0 class_1466cb1e0
#define s_1413037c0_0 class_1466cb1e0

struct class_1463cc140;
struct class_1463fa7c0;
struct class_1466cad90;
struct s_1400df830_33;
struct s_1400016d0_33;
struct s_141301de0_1;
#define s_141301de0_2 class_14633ab50
struct class_14633ab50;
struct s_140014c20_0;
struct s_1400016d0_33;
struct s_141302b30_3;
struct s_140a0ad50_0;
struct s_141302cd0_1;
#define s_141302d30_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_14008e810_0;
struct s_141302ed0_1;
struct s_1400199d0_0;

extern const uint8_t g_1463cc4c0[];
extern uint8_t g_147f0a8d0[];
extern uint32_t g_14a02dd80;

void sub_141301950(struct class_1466cad90 *a1);
void sub_141301c30(struct class_1466cad90 *a1);
void sub_141301ca0(uint32_t a1, struct s_141301ca0_1 *a2);
void sub_141301d00(struct class_1466cad90 *a1);
void sub_141301de0(struct s_141301de0_0 *a1, struct s_141301de0_1 *a2, struct s_141301de0_2 *a3, uint8_t a4);
void sub_141302510(struct class_1466cad90 *a1);
void sub_141302690(struct class_1466cad90 *a1);
void sub_141302920(struct s_141302920_0 *a1, struct class_1463fa7c0 *a2, uint32_t a3);
void sub_1413029b0(struct class_1466cad90 *a1);
struct s_141302cd0_0 *sub_141302cd0(struct s_141302cd0_0 *a1, struct s_141302cd0_1 *a2);
void *sub_141302d30(struct s_141302d30_0 *a1);
void sub_141302ed0(struct s_141302ed0_0 *a1, struct s_141302ed0_1 *a2);
int32_t sub_141303210(struct class_1466cad90 *a1);
void sub_141303790(struct s_142bc8e70_0 *a1, uint32_t a2, uint32_t a3);
void sub_1413037c0(struct class_1466cad90 *a1);
int32_t sub_141303860(uint32_t a1);
void sub_141303920(struct class_1466cad90 *a1);

#ifdef __cplusplus
}
#endif
