#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145840e70_0 s_1400f1680_0
#define s_1458411f0_0 s_140963920_33
#define s_1458404d0_0 s_141541500_0
#define s_1458414f0_0 s_141541500_0
#define s_145840400_0 s_142305830_0
#define s_14583fec0_32 s_140014c60_34
#define s_14583fec0_33 s_140055dd0_32
#define s_14583fec0_34 s_140bbb140_41
#define s_14583fec0_35 s_14005bce0_47
#define s_14583fec0_36 s_140055dd0_32
#define s_14583fec0_37 s_14005bce0_47
#define s_145840150_32 s_140014c20_0
#define s_145840360_32 s_14001a900_38
#define s_145840360_33 s_140014c20_0
#define s_145840530_32 s_1400095e0_35
#define s_145840530_33 s_14003afa0_32
#define s_1458405b0_0 s_14001a900_38
#define s_1458405b0_32 s_140001550_32
#define s_1458405b0_33 s_140003a10_33
#define s_1458405b0_34 s_1416cbe00_34
#define s_1458406d0_32 s_1400095e0_35
#define s_1458406d0_33 s_14003afa0_32
#define s_145840750_32 s_1400095e0_35
#define s_145840750_33 s_14003afa0_32
#define s_145840950_33 s_140184220_0
#define s_145840ef0_0 s_145840af0_0
#define s_145840af0_32 s_1400189b0_35
#define s_145840b70_32 s_140a65b60_34
#define s_145840bc0_32 s_140001140_32
#define s_145840fb0_33 s_1400682f0_33
#define s_145840fb0_35 s_140006c10_32
#define s_1458412f0_0 s_140003fc0_0
#define s_1458413c0_32 s_1415f0d80_43
#define s_1458413c0_33 s_14049eb70_0
#define s_145841890_0 s_140145b90_0
#define s_144fd9d80_16 s_1401ebae0_34

#define FD_SLOTS_class_14631a6d0 \
    fn_t vf0;
struct class_14631a6d0_vtbl { FD_SLOTS_class_14631a6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a6d0_vtbl) == 8, "");
#define FD_FIELDS_class_14631a6d0 \
    uint64_t f0x8_64;
struct class_14631a6d0 { union { struct class_14631a6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a6d0) == 16, "");
struct s_145840150_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840150_0) == 16, "");
struct s_145840950_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840950_32) == 96, "");
struct s_145840a00_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840a00_0) == 96, "");
struct s_145840af0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840af0_0) == 96, "");
struct s_145840c70_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[97408];
    uint32_t f0x17d20_32;
    uint32_t f0x17d24_32;
    uint64_t f0x17d28_64;
    uint32_t f0x17d30_32;
    uint32_t f0x17d34_32;
    uint64_t f0x17d38_64;
    uint32_t f0x17d40_32;
    uint32_t f0x17d44_32;
    uint64_t f0x17d48_64;
    uint32_t f0x17d50_32;
    uint32_t f0x17d54_32;
    uint64_t f0x17d58_64;
    uint8_t _pad_0x17d60[97424];
    uint32_t f0x2f9f0_32;
    uint32_t f0x2f9f4_32;
    uint64_t f0x2f9f8_64;
    uint64_t f0x2fa00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840c70_0) == 195080, "");
struct s_145840e70_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840e70_32) == 136, "");
struct s_145840fb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840fb0_32) == 24, "");
struct s_145840fb0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[36];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[36];
    uint16_t f0xd8_16;
    uint8_t f0xda_8;
    uint32_t f0xdb_32;
    uint8_t f0xdf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840fb0_34) == 224, "");
struct s_145840fb0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145840fb0_36) == 24, "");

struct class_14631a6d0;
struct s_1401ebae0_34;
struct s_145840150_0;
struct s_142305830_0;
struct s_141541500_0;
struct s_14001a900_38;
struct s_145840a00_0;
struct s_145840af0_0;
struct s_145840c70_0;
struct s_1400f1680_0;
struct s_145840af0_0;
struct s_140963920_33;
struct s_140003fc0_0;
struct s_141541500_0;
struct s_140145b90_0;

extern const v256_t g_14615a860;
extern const uint8_t g_1461a4e90[];
extern const uint8_t g_14631a6d0[];
extern uint64_t g_147455f58;
extern uint8_t g_147457170;
extern v256_t g_147457400;
extern uint64_t g_147457b60;
extern uint64_t g_147457be0;
extern uint8_t g_147457c80;
extern uint8_t g_147457c90[];
extern uint8_t g_147457cb0[];
extern uint8_t g_147457d48[];
extern uint8_t g_147457d4a;
extern uint64_t g_147457d70;
extern uint8_t g_147457d78[];
extern uint16_t g_147457d7a;
extern uint8_t g_147457ed8[];
extern uint8_t g_147457ee8[];
extern uint64_t g_147457ef0;
extern uint64_t g_147457f18;
extern uint8_t g_147457f20[];
extern uint64_t g_147457f28;
extern uint64_t g_147458320;
extern v128_t g_147458368;
extern v256_t g_147458490;
extern uint64_t g_1474fa578;

uint64_t sub_14583fec0(uint32_t a1);
void sub_145840120(void);
void sub_145840130(void);
void sub_145840150(struct s_145840150_0 *a1);
void *sub_145840190(void);
uint64_t sub_1458401a0(uint32_t a1);
void sub_1458401f0(uint32_t a1);
void sub_145840200(uint32_t a1);
void sub_145840220(void *a1, uint32_t a2);
void class_1461a4d30__vf5(uint64_t a1, uint32_t a2);
void sub_145840320(uint8_t a1);
void sub_145840330(uint32_t a1);
void sub_145840340(void);
void sub_145840360(void);
void sub_145840400(struct s_145840400_0 *a1, void *a2, uint64_t a3);
void *sub_1458404d0(struct s_1458404d0_0 *a1, uint16_t a2, uint32_t a3);
void sub_145840530(void);
void sub_1458405b0(struct s_1458405b0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1458406d0(void);
struct s_144fd9d80_16 *sub_145840750(void);
void sub_1458407d0(uint32_t a1);
int8_t sub_145840930(void);
void sub_145840950(void *a1, uint8_t a2);
struct class_14631a6d0 *sub_145840a00(struct s_145840a00_0 *a1);
void sub_145840a50(void *a1, uint8_t a2);
void sub_145840ae0(void *a1);
void sub_145840af0(struct s_145840af0_0 *a1);
void sub_145840b70(void);
void *sub_145840bb0(void *a1);
void sub_145840bc0(void);
void sub_145840c10(void);
void sub_145840c20(uint64_t a1, uint16_t a2);
void sub_145840c70(struct s_145840c70_0 *a1);
void sub_145840e70(struct s_145840e70_0 *a1);
void sub_145840ef0(struct s_145840ef0_0 *a1);
void sub_145840fb0(uint32_t a1);
void sub_1458411f0(struct s_1458411f0_0 *a1);
void sub_145841260(void *a1, uint32_t a2);
void sub_1458412f0(struct s_1458412f0_0 *a1);
void sub_1458413c0(void);
void sub_1458414f0(struct s_1458414f0_0 *a1, void *a2, uint64_t a3);
void sub_145841890(struct s_145841890_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
