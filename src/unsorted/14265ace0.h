#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14265c740_0 s_141089140_1
#define s_14265cae0_0 s_141089140_1
#define s_14265ccd0_0 s_141089140_1
#define s_14265b0a0_0 s_14264f030_0
#define s_14265bef0_0 s_14264f030_0
#define s_14265ace0_32 s_140040120_33
#define s_14265aea0_32 s_1400019e0_34
#define s_14265aea0_33 s_140001440_34
#define s_14265aea0_34 s_140001440_34
#define s_14265b0d0_32 s_140001440_34
#define s_14265b0d0_33 s_140082570_33
#define s_14265b0d0_34 s_140001440_34
#define s_14265b0d0_35 s_140082570_33
#define s_14265b550_32 s_140031a00_38
#define s_14265b7f0_0 s_1417297d0_0
#define s_14265b7f0_32 s_140438940_32
#define s_14265b900_32 s_140003340_34
#define s_14265ba50_32 s_1426506a0_32
#define s_14265ba90_32 s_1426506a0_32
#define s_14265bc40_32 s_1400019e0_34
#define s_14265bd80_0 s_14000b830_32
#define s_14265bd80_32 s_1426506a0_32
#define s_14265bdd0_0 s_14000b830_32
#define s_14265bdd0_32 s_1426506a0_32
#define s_14265c310_32 s_1400044d0_32
#define s_14265c310_33 s_14000b830_32
#define s_14265c610_32 s_14265b710_32
#define s_14265ccd0_32 s_140001440_34
#define s_141089140_1 s_140123730_33
#define s_1432326b0_2 s_1432326b0_1

struct s_14265b350_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265b350_0) == 29, "");
struct s_14265b350_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265b350_32) == 32, "");
struct s_14265b710_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265b710_32) == 16, "");
struct s_14265bb30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265bb30_0) == 32, "");
struct s_14265bb30_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265bb30_32) == 72, "");
struct s_14265bc40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265bc40_0) == 40, "");
struct s_14265bc40_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265bc40_1) == 40, "");
struct s_14265c310_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14265c310_0) == 40, "");

struct s_14264f030_0;
struct s_14265b350_0;
struct s_1417297d0_0;
struct s_14265bb30_0;
struct s_14265bc40_0;
struct s_14265bc40_1;
struct s_14000b830_32;
struct s_14000b830_32;
struct s_14264f030_0;
struct s_14265c310_0;
struct s_140123730_33;
struct s_140123730_33;
struct s_140123730_33;
struct s_1432326b0_1;
struct s_1432326b0_1;

extern uint64_t g_1476d4a50;
extern v128_t g_1476d4a70;
extern uint32_t g_1476d4a84;
extern uint8_t g_1476d4a90[];
extern uint8_t g_1476d4a91;
extern uint8_t g_1476d4ab4;
extern uint8_t g_1476d4ab8[];
extern uint8_t g_1476d4ac0[];
extern uint8_t g_1476d4ae0[];
extern uint8_t g_1476d4b00[];
extern uint32_t g_1476d4b04;
extern uint8_t g_1476d4b20[];
extern v128_t g_1476d4b30;
extern uint32_t g_1476d4b40;
extern uint8_t g_1476d4b44;
extern v256_t g_1476d4b4c;
extern uint8_t g_1476d4b70[];
extern uint32_t g_1476d4b78;
extern uint8_t g_1476d4b88;
extern uint8_t g_1476d4b89;
extern uint64_t g_1476d4b90;
extern uint8_t g_1476d4bc8;
extern uint8_t g_1476d4bd0[];
extern uint32_t g_1476d4bd8;
extern uint32_t g_1476d4bdc;
extern uint32_t g_1476d4be8;
extern uint32_t g_1476d4bec;
extern uint8_t g_1476d4bfc;
extern uint64_t g_1476d4c00;
extern v128_t g_1476d4c20;
extern uint8_t g_1476d4c40[];
extern uint8_t g_1476d4c50[];
extern uint8_t g_1476d4c58;
extern uint8_t g_1476d4c60;
extern v128_t g_1476d4c70;
extern uint32_t g_1476d4c80;
extern v128_t g_1476d4c88;
extern uint32_t g_1476d4c98;
extern uint8_t g_1476d4ca8[];
extern uint8_t g_1476d4cb0[];
extern uint32_t g_1476d4cb4;
extern uint32_t g_1476d4cb8;
extern uint64_t g_1476d4cd0;
extern v128_t g_1476d4cf0;
extern uint8_t g_1476d4d10[];
extern uint8_t g_1476d4d40;
extern v128_t g_1476d4d50;
extern uint8_t g_1476d4d60[];
extern uint8_t g_1476d4d68[];
extern uint8_t g_1476d4d6c[];
extern uint32_t g_1476d4d70;
extern uint8_t g_1476d4d74[];
extern uint32_t g_1476d4d78;

uint64_t sub_14265ace0(uint32_t a1);
void sub_14265ad10(void);
void sub_14265ad30(void);
void sub_14265ad80(struct s_1432326b0_1 *a1, struct s_1432326b0_2 *a2, uint32_t a3);
void sub_14265ade0(void *a1, uint32_t a2);
void sub_14265aea0(struct s_1432326b0_1 *a1, struct s_1432326b0_2 *a2, void *a3);
void sub_14265b0a0(struct s_14265b0a0_0 *a1, void *a2, void *a3);
uint64_t sub_14265b0d0(void);
int8_t sub_14265b220(uint32_t a1, uint32_t a2);
void sub_14265b230(void *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint32_t a6);
void sub_14265b350(struct s_14265b350_0 *a1, void *a2, void *a3, uint32_t a4);
void sub_14265b550(void *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6);
void sub_14265b710(void);
void sub_14265b740(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_14265b7f0(struct s_14265b7f0_0 *a1, uint32_t a2);
void sub_14265b900(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
void sub_14265ba50(uint64_t a1);
void sub_14265ba90(uint64_t a1);
void sub_14265bad0(struct s_14265bc40_0 *a1, struct s_14265bc40_1 *a2, uint32_t a3, uint32_t a4);
void sub_14265bb30(struct s_14265bb30_0 *a1, uint32_t a2, uint32_t a3);
void sub_14265bc40(struct s_14265bc40_0 *a1, struct s_14265bc40_1 *a2, void *a3);
void sub_14265bd80(struct s_14265bd80_0 *a1);
void sub_14265bdd0(struct s_14265bdd0_0 *a1);
void sub_14265be20(uint8_t a1);
void sub_14265be70(void *a1);
void sub_14265be80(uint32_t a1, uint8_t a2);
void sub_14265bea0(uint32_t a1);
void sub_14265beb0(void);
uint64_t sub_14265bef0(struct s_14265bef0_0 *a1);
uint64_t sub_14265bf10(void *a1, void *a2);
int8_t sub_14265bf90(void);
void sub_14265bfd0(void);
__regs_t sub_14265c000(uint64_t a1);
int8_t sub_14265c0f0(void);
int32_t sub_14265c110(void);
int8_t sub_14265c150(void);
uint64_t sub_14265c1b0(void);
void sub_14265c1d0(void);
void sub_14265c1f0(void);
void sub_14265c220(void);
void sub_14265c250(void);
void sub_14265c280(void);
int8_t sub_14265c2b0(void);
void sub_14265c2e0(void *a1);
void sub_14265c310(struct s_14265c310_0 *a1, void *a2, uint128_t a3);
void sub_14265c400(uint64_t a1, void *a2, uint128_t a3, void *a4);
void sub_14265c560(uint64_t a1, void *a2, float a3);
void sub_14265c610(void);
void sub_14265c630(uint32_t a1);
void sub_14265c660(uint32_t a1);
__regs_t sub_14265c6a0(void *a1, uint128_t a2, uint128_t a3);
uint128_t sub_14265c700(void *a1, float a2, float a3);
void sub_14265c740(struct s_14265c740_0 *a1, uint8_t a2);
void sub_14265cae0(struct s_14265cae0_0 *a1, uint8_t a2);
void sub_14265ccd0(struct s_14265ccd0_0 *a1, uint8_t a2);
int32_t sub_14265cf90(void);
int32_t sub_14265cfd0(void);
uint64_t sub_14265d010(void);
uint64_t sub_14265d040(void);
uint64_t sub_14265d070(void);
int8_t sub_14265d0a0(void);
void sub_14265d0b0(void *a1);
void sub_14265d0f0(void *a1);
void sub_14265d170(void *a1);
uint64_t sub_14265d1a0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
