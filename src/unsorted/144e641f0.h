#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e65070_1 s_140048330_1
#define s_144e646a0_0 s_14016be00_32
#define s_144e64970_0 s_14016be00_32
#define s_144e64f00_0 s_14016be00_32
#define s_144e641f0_32 s_140359240_32
#define s_144e641f0_33 s_140014c20_0
#define s_144e646a0_32 s_140465aa0_0
#define s_144e64710_32 s_140034eb0_35
#define s_144e64710_33 s_1400c3f10_0
#define s_144e64710_34 s_140014c20_0
#define s_144e64860_0 s_1403b4110_0
#define s_144e64860_32 s_140003fc0_0
#define s_144e64970_32 s_140253370_32
#define s_144e64af0_0 s_140150ab0_32
#define s_144e64f00_32 s_140465aa0_0

#define FD_SLOTS_class_1465f4660 \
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
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21__purecall; \
    fn_t vf22__purecall; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25;
struct class_1465f4660_vtbl { FD_SLOTS_class_1465f4660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4660_vtbl) == 208, "");
#define FD_FIELDS_class_1465f4660 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[192]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint64_t f0xe4_64; \
            uint8_t _pad_0xec[4]; \
            uint64_t f0xf0_64; \
            uint8_t f0xf8_8; \
            uint8_t _pad_0xf9[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint64_t f0xd0_64; \
            uint8_t _pad1_0xd8[32]; \
            uint16_t f0xf8_16; \
        }; \
    };
struct class_1465f4660 { union { struct class_1465f4660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4660 
#ifdef __cplusplus
int8_t vf1(uint32_t a2, uint32_t a3, uint32_t a4); int8_t vf23(); int8_t vf23(uint64_t x1); struct class_1465f4660 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4660) == 250, "");
struct s_144e644e0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e644e0_2) == 89, "");
#define s_144e641f0_0 class_1465f4730
#define s_144e64570_0 class_1465f4730
#define s_144e65070_0 class_1465f4730

struct class_1465f4660;
struct class_1465f4730;
#define s_144e641f0_0 class_1465f4730
struct class_1465f4730;
struct s_144e644e0_2;
#define s_144e64570_0 class_1465f4730
struct class_1465f4730;
struct s_14016be00_32;
struct s_1403b4110_0;
struct s_14016be00_32;
struct s_140150ab0_32;
struct s_14016be00_32;
#define s_144e65070_0 class_1465f4730
struct class_1465f4730;
struct s_140048330_1;

extern const v256_t g_14617c3c0;
extern const v256_t g_14617c400;
extern uint16_t g_149ae8b6a;
extern uint8_t g_149ae8b6c[];
extern uint32_t g_149ae8c6c;
extern uint8_t g_149ae8c90[];
extern uint8_t g_149ae8c94[];
extern uint8_t g_149ae8c98[];

uint64_t sub_144e641f0(struct s_144e641f0_0 *a1);
int32_t class_1465f4730__vf23(struct class_1465f4730 *self);
int32_t sub_144e64480(void *a1, void *a2, int32_t a3);
int8_t class_1465f4730__vf24(struct class_1465f4730 *self);
void sub_144e644e0(uint32_t a1, uint32_t a2, struct s_144e644e0_2 *a3);
void sub_144e64570(struct s_144e64570_0 *a1, int32_t a2);
void sub_144e646a0(struct s_144e646a0_0 *a1, uint32_t a2);
int32_t class_1465f4730__vf21(struct class_1465f4730 *self, uint64_t a2, uint32_t a3);
void sub_144e64860(struct s_144e64860_0 *a1);
void sub_144e64970(struct s_144e64970_0 *a1, uint32_t a2, uint32_t a3);
void sub_144e64af0(struct s_144e64af0_0 *a1);
int32_t class_1465f4730__vf20(struct class_1465f4730 *self);
void sub_144e64eb0(int32_t a1);
int32_t sub_144e64f00(struct s_144e64f00_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5);
int32_t sub_144e65020(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
uint64_t sub_144e65070(struct s_144e65070_0 *a1, struct s_144e65070_1 *a2);

#ifdef __cplusplus
}
#endif
