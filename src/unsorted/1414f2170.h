#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f2210_1 s_14007cb10_16
#define s_1414f2310_33 s_140de5aa0_34
#define s_1414f2310_34 s_140504510_32
#define s_1414f2310_35 s_140de6900_34
#define s_1414f2460_0 s_140003730_35
#define s_1414f2460_1 s_140032520_53
#define s_1414f2470_1 s_1400682f0_33
#define s_1414f2470_32 s_140de5aa0_34
#define s_1414f2900_35 s_140014c20_0
#define s_1414f2900_36 s_140014c20_0

#define FD_SLOTS_class_14636a0d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48; \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52; \
    fn_t vf53; \
    fn_t vf54; \
    fn_t vf55; \
    fn_t vf56; \
    fn_t vf57; \
    fn_t vf58; \
    fn_t vf59; \
    fn_t vf60; \
    fn_t vf61; \
    fn_t vf62;
struct class_14636a0d0_vtbl { FD_SLOTS_class_14636a0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14636a0d0_vtbl) == 504, "");
#define FD_SLOTS_class_1465d2300 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39;
struct class_1465d2300_vtbl { FD_SLOTS_class_1465d2300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2300_vtbl) == 320, "");
#define FD_FIELDS_class_14636a0d0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8;
struct class_14636a0d0 { union { struct class_14636a0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14636a0d0 
#ifdef __cplusplus
int32_t vf8(struct s_1401013c0_1 *a2); int8_t vf30(void *a2, float a3, float a4); int8_t vf50(); int8_t vf51(); int8_t vf52(); struct class_14636a0d0 * ctor(void *a2); uint64_t vf31(uint64_t a2, uint128_t a3, uint128_t a4); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14636a0d0) == 22, "");
#define FD_FIELDS_class_1465d2300 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint8_t _pad_0x14[24]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1465d2300 { union { struct class_1465d2300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2300 
#ifdef __cplusplus
int32_t vf38(struct s_1400016d0_33 *a2, struct s_140004ce0_1 *a3); uint64_t vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2300) == 64, "");
struct s_1414f2310_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1265];
    uint8_t f0x555_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2310_32) == 1366, "");
struct s_1414f2790_0 {
    uint8_t _pad_0x0[1304];
    uint32_t f0x518_32;
    uint8_t _pad_0x51c[4];
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2790_0) == 1320, "");
struct s_1414f2900_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2900_32) == 40, "");
struct s_1414f2900_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2900_33) == 24, "");
struct s_1414f2900_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2900_34) == 16, "");
#define s_1414f2470_0 class_1465cfb50
#define s_1414f25a0_0 class_1465cfb50
#define s_1414f2900_0 class_1465cfb50
#define s_1414f2170_32 class_146628a10

struct class_14636a0d0;
struct class_1465cfb50;
struct class_1465d0040;
struct s_14007cb10_16;
struct s_140003730_35;
struct s_1400682f0_33;
struct s_1414f2790_0;

extern const uint8_t g_1465cf8b0[];
extern const uint8_t g_1465cfb50[];
extern const uint8_t g_1465d2300[];

int32_t sub_1414f2460(struct s_1414f2460_0 *a1, struct class_1465d0040 *a2);
uint64_t sub_1414f2470(struct class_1465cfb50 *a1, struct s_1414f2470_1 *a2);
void sub_1414f25a0(struct class_1465cfb50 *a1);
uint64_t sub_1414f2660(void *a1, uint32_t a2, void *a3);
void *sub_1414f26b0(void *a1, uint32_t a2);
uint64_t sub_1414f2700(void *a1, uint32_t a2);
uint64_t sub_1414f2740(void *a1, uint32_t a2);
void sub_1414f2790(struct s_1414f2790_0 *a1, uint64_t a2, uint32_t a3);
void sub_1414f2900(struct class_1465cfb50 *a1);

#ifdef __cplusplus
}
#endif
