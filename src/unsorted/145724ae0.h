#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145725ea0_32 s_140070be0_32
#define s_145726010_32 s_140070be0_32
#define s_145725ea0_33 s_140070be0_33
#define s_145726010_33 s_140070be0_33
#define s_145725410_0 s_140f792f0_35
#define s_145724ae0_0 s_140f7aae0_0
#define s_145724d50_0 s_140f7aae0_0
#define s_1457255a0_0 s_140f7aae0_0
#define s_145725a00_0 s_140f7aae0_0
#define s_145726200_0 s_141cb32d0_0
#define s_145724b20_32 s_140001440_34
#define s_145724b20_33 s_1401aded0_32
#define s_145724b20_34 s_1401bd830_32
#define s_1457255a0_32 s_145724d50_32
#define s_145724d50_33 s_1401bd830_32
#define s_145724d50_34 s_140040120_33
#define s_145724d50_35 s_140001550_33
#define s_145725060_32 s_140040120_33
#define s_145725090_1 s_14003aff0_32
#define s_145725090_2 s_140006c10_32
#define s_1457250c0_32 s_140057970_32
#define s_145725a00_1 s_1402feac0_46
#define s_145725a00_2 s_140014c20_0
#define s_145726200_32 s_14251b510_1
#define s_145726200_33 s_1400095a0_32
#define s_145726200_35 s_14003d350_38
#define s_145726200_36 s_1400019e0_34

struct s_145724b20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145724b20_0) == 96, "");
struct s_145724d50_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145724d50_32) == 44, "");
struct s_145724d50_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145724d50_36) == 48, "");
struct s_145725a00_3 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145725a00_3) == 60, "");
struct s_145726200_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145726200_34) == 341, "");

struct s_140f7aae0_0;
struct s_140f7aae0_0;
struct s_145724b20_0;
struct s_140f7aae0_0;
struct s_14003aff0_32;
struct s_140006c10_32;
struct s_140f792f0_35;
struct s_140f7aae0_0;
struct s_140f7aae0_0;
struct s_1402feac0_46;
struct s_140014c20_0;
struct s_145725a00_3;
struct s_141cb32d0_0;

extern uint64_t g_1499a4690;
extern uint8_t g_1499a4698[];
extern uint32_t g_1499a46d0;
extern uint32_t g_1499a46d4;
extern uint32_t g_1499a46d8;
extern uint32_t g_1499a46dc;
extern uint32_t g_1499a46e0;
extern uint32_t g_1499a46e4;

void sub_145724ae0(struct s_145724ae0_0 *a1);
void sub_145724b20(struct s_145724b20_0 *a1);
void *sub_145724cc0(void *a1, uint16_t a2);
int32_t sub_145724d50(struct s_145724d50_0 *a1);
uint64_t sub_145725060(int32_t a1);
void sub_145725090(struct s_140f7aae0_0 *a1, struct s_145725090_1 *a2, struct s_145725090_2 *a3);
void *sub_1457250c0(int32_t a1);
void *sub_145725130(void *a1, uint16_t a2);
uint64_t sub_1457251c0(void *a1, uint16_t a2);
uint128_t sub_145725250(void *a1, float a2);
int32_t sub_145725370(void *a1);
void sub_145725410(struct s_145725410_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10);
uint128_t sub_1457254c0(void *a1, void *a2);
void sub_1457255a0(struct s_1457255a0_0 *a1);
void sub_145725a00(struct s_145725a00_0 *a1, struct s_145725a00_1 *a2, struct s_145725a00_2 *a3, struct s_145725a00_3 *a4);
void sub_145725ea0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);
void sub_145726010(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9);
void sub_145726200(struct s_145726200_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_145726630(int8_t a1, uint128_t a2);
uint64_t sub_145726850(void *a1);

#ifdef __cplusplus
}
#endif
