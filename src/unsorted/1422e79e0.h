#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e7d90_1 s_142261000_1
#define s_1422e7fc0_32 s_140007210_32
#define s_1422e7fc0_33 s_1403873b0_32
#define s_1422e80f0_0 s_1401dd7c0_32
#define s_1422e8260_1 s_140007b80_0
#define s_1422e8260_32 s_1406d2230_34
#define s_1422e86d0_2 s_1401d85a0_41
#define s_1422e86d0_32 s_140007b80_0
#define s_1422e87a0_0 s_14098c0e0_32
#define s_1422e87a0_1 s_14098c0e0_32
#define s_1422e87c0_1 s_140003730_35
#define s_1422e87c0_32 s_140007b80_0
#define s_1422e88b0_1 s_140003730_35
#define s_1422e88b0_32 s_140007b80_0
#define s_1422e8bd0_32 s_140057c80_38
#define s_1422e9110_32 s_140001550_32
#define s_1422e9110_34 s_140003a10_33
#define s_1422e9110_36 s_140003a10_33
#define s_1422e9110_37 s_141868090_35
#define s_1422e9110_38 s_140003a10_33
#define s_1422e9110_39 s_1404e20c0_32
#define s_1422e9110_40 s_140003a10_33
#define s_1422e94f0_32 s_140001550_32
#define s_1422e94f0_33 s_140003a10_33
#define s_1422e94f0_34 s_140004390_34
#define s_1422e99e0_32 s_140057c80_38
#define s_1422e9a40_32 s_14001ae10_33
#define s_142261000_1 s_140003fc0_0

#define FD_SLOTS_class_1461af940 \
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
    fn_t vf30;
struct class_1461af940_vtbl { FD_SLOTS_class_1461af940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af940_vtbl) == 248, "");
#define FD_SLOTS_class_146625810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_146625810_vtbl { FD_SLOTS_class_146625810 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625810_vtbl) == 48, "");
#define FD_FIELDS_class_1461af940 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[248]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[8]; \
            uint8_t f0x114_8; \
            uint8_t _pad_0x115[3]; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[272]; \
            uint64_t f0x118_64; \
        }; \
    };
struct class_1461af940 { union { struct class_1461af940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af940 
#ifdef __cplusplus
struct class_1461ab6c0 * vf7(); uint64_t vf30(); void * vf15(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af940) == 288, "");
#define FD_FIELDS_class_146625810 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[232]; \
            uint64_t f0x110_64; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[4]; \
            uint16_t f0x130_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[280]; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64; \
        }; \
    };
struct class_146625810 { union { struct class_146625810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625810 
#ifdef __cplusplus
struct class_146625810 * ctor(); struct class_146625810 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625810) == 306, "");
struct s_1422e7f50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e7f50_0) == 32, "");
struct s_1422e7fc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e7fc0_0) == 24, "");
struct s_1422e7fc0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e7fc0_1) == 224, "");
struct s_1422e86d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e86d0_0) == 32, "");
struct s_1422e87c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e87c0_0) == 32, "");
struct s_1422e88b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e88b0_0) == 32, "");
struct s_1422e8bb0_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e8bb0_0) == 268, "");
struct s_1422e9110_35 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e9110_35) == 5240, "");
#define s_1422e7d90_0 class_1461ab580
#define s_1422e8260_0 class_1461ab580
#define s_1422e99e0_0 class_1461ab580
#define s_1422e9a40_0 class_1461ab580
#define s_1422e7b50_32 class_146628a10
#define s_1422e8a80_32 class_146628a10
#define s_1422e8d00_32 class_146628a10
#define s_1422e8df0_32 class_146628a10
#define s_1422e8ee0_32 class_146628a10
#define s_1422e8fd0_32 class_146628a10
#define s_1422e9110_33 class_146628a10
#define s_1422e96a0_32 class_146628a10
#define s_1422e9780_32 class_146628a10
#define s_1422e9860_32 class_146628a10

struct class_1461ab580;
struct class_1461ab6c0;
struct class_1461ab970;
struct class_1461abab0;
struct class_1461af940;
struct class_146625810;
#define s_141903d80_1 class_1461ab580
struct class_1461ab580;
#define s_1422e7d90_0 class_1461ab580
struct class_1461ab580;
struct s_140003fc0_0;
struct s_1422e7f50_0;
struct s_1422e7fc0_0;
struct s_1422e7fc0_1;
struct s_1401dd7c0_32;
#define s_1422e8260_0 class_1461ab580
struct class_1461ab580;
struct s_140007b80_0;
struct s_1422e86d0_0;
struct s_1401d85a0_41;
struct s_14098c0e0_32;
struct s_14098c0e0_32;
struct s_1422e87c0_0;
struct s_140003730_35;
struct s_1422e88b0_0;
struct s_140003730_35;
struct s_1422e8bb0_0;

int8_t class_1461ab580__vf2(uint64_t a1, void *a2);
void *class_1461ab580__vf3(uint64_t a1, void *a2);
void *sub_1422e7b20(uint64_t a1, void *a2);
int32_t sub_1422e7b40(void);
uint64_t sub_1422e7c70(struct s_1422e8260_0 *a1, struct s_1422e8260_1 *a2);
uint64_t sub_1422e7cf0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1422e7d90(struct s_1422e7d90_0 *a1, struct s_1422e7d90_1 *a2);
uint64_t sub_1422e7f50(struct s_1422e7f50_0 *a1, void *a2);
void sub_1422e7f80(struct class_1461ab6c0 *a1, void *a2, uint64_t a3);
int32_t sub_1422e7fc0(struct s_1422e7fc0_0 *a1, struct s_1422e7fc0_1 *a2);
int8_t sub_1422e80a0(void *a1, void *a2, uint32_t a3);
uint64_t sub_1422e80f0(struct s_1422e80f0_0 *a1, void *a2, void *a3, uint64_t a4);
uint64_t sub_1422e8260(struct s_1422e8260_0 *a1, struct s_1422e8260_1 *a2);
void sub_1422e86b0(void *a1);
void sub_1422e86c0(void *a1);
int32_t sub_1422e86d0(struct s_1422e86d0_0 *a1, void *a2, struct s_1422e86d0_2 *a3);
void sub_1422e87a0(struct s_1422e87a0_0 *a1, struct s_1422e87a0_1 *a2);
int32_t sub_1422e87c0(struct s_1422e87c0_0 *a1, struct s_1422e87c0_1 *a2, uint32_t a3, void *a4);
int32_t sub_1422e88b0(struct s_1422e88b0_0 *a1, struct s_1422e88b0_1 *a2, uint64_t a3);
uint64_t sub_1422e89f0(struct class_1461ab6c0 *a1, void *a2);
int8_t class_1461af940__vf2(uint64_t a1, void *a2);
void *class_1461af940__vf3(uint64_t a1, void *a2);
int8_t sub_1422e8b70(void);
uint64_t sub_1422e8bb0(struct s_1422e8bb0_0 *a1);
void *class_1461ab6c0__vf3(uint64_t a1, void *a2);
void sub_1422e8c40(void *a1);
int8_t class_1461ab6c0__vf2(uint64_t a1, void *a2);
struct class_1461ab6c0 *sub_1422e8d00(void *a1, uint32_t a2);
struct class_1461ab6c0 *sub_1422e8df0(void *a1, uint32_t a2);
struct class_1461ab6c0 *sub_1422e8ee0(void *a1, uint32_t a2);
int8_t class_1461ab970__vf2(uint64_t a1, void *a2);
void *class_1461ab970__vf3(uint64_t a1, void *a2);
void sub_1422e95b0(void *a1);
int8_t class_1461af840__vf2(uint64_t a1, void *a2);
void *class_1461af840__vf3(uint64_t a1, void *a2);
void *class_1461af840__vf15(uint64_t a1, void *a2);
struct class_1461ab6c0 *sub_1422e96a0(void *a1, uint32_t a2);
struct class_1461ab6c0 *sub_1422e9780(void *a1, uint32_t a2);
struct class_1461ab6c0 *sub_1422e9860(void *a1, uint32_t a2);
int8_t class_1461abab0__vf2(uint64_t a1, void *a2);
void *class_1461abab0__vf3(uint64_t a1, void *a2);
int32_t sub_1422e99a0(void);
void sub_1422e99d0(void *a1);
uint64_t sub_1422e99e0(struct class_1461ab580 *a1);
void sub_1422e9a30(void *a1);
uint64_t sub_1422e9a40(struct class_1461ab6c0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
