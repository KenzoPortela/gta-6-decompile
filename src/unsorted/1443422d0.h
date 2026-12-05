#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443432f0_0 s_140498890_38
#define s_144344310_32 s_140498890_38
#define s_144342600_1 s_1400f9670_36
#define s_144342620_1 s_1400f9670_36
#define s_1443426c0_32 s_1400095e0_32
#define s_1443426c0_33 s_14041bc50_35
#define s_1443426c0_34 s_1400095e0_32
#define s_1443428e0_32 s_142e4ac20_32
#define s_1443428e0_33 s_142e4ac20_32
#define s_144342b70_32 s_140001550_32
#define s_144342b70_33 s_140003a10_33
#define s_144342b70_34 s_14001a000_35
#define s_144342b70_35 s_140003a10_33
#define s_144342b70_36 s_140003a10_33
#define s_144342b70_37 s_140003a10_33
#define s_144342b70_40 s_140003a10_33
#define s_144342b70_41 s_140003a10_33
#define s_144342b70_43 s_140001440_32
#define s_1443432f0_32 s_1400095e0_32
#define s_144343870_32 s_14007cb10_32
#define s_1443448a0_0 s_1400155c0_1
#define s_144345060_32 s_14007cb10_32
#define s_1452aa980_0 s_1404952e0_0

struct s_144342b70_38 {
    uint8_t _pad_0x0[19498];
    uint16_t f0x4c2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144342b70_38) == 19500, "");
struct s_144342b70_39 {
    uint8_t _pad_0x0[19510];
    uint16_t f0x4c36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144342b70_39) == 19512, "");
struct s_144342b70_42 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint8_t _pad_0xc8[56];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144342b70_42) == 264, "");
struct s_144342b70_44 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[75];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144342b70_44) == 140, "");

struct s_1400f9670_36;
struct s_1400f9670_36;
struct s_140498890_38;
struct s_1400155c0_1;
struct s_1404952e0_0;

extern const v256_t g_14617b960;
extern const v256_t g_14617b980;
extern const v256_t g_14617b9a0;
extern uint8_t g_149aa5af0[];
extern uint8_t g_14ab47f60[];
extern uint16_t g_14ab47f6a;
extern uint64_t g_14ab47f70;
extern uint16_t g_14ab47f7a;
extern uint8_t g_14ab48d18[];
extern uint32_t g_14ab48d1c;
extern uint64_t g_14ab48d20;
extern uint32_t g_14ab48d2c;
extern uint32_t g_14ab4bb34;
extern uint32_t g_14ab4be9c;
extern uint32_t g_14ab4bea0;
extern uint32_t g_14ab4bea4;
extern uint32_t g_14ab4bea8;
extern uint64_t g_14ab4e6c0;
extern uint16_t g_14ab4e6ca;
extern uint64_t g_14ab4e6d0;
extern uint16_t g_14ab4e6da;

void sub_1443422d0(void);
void sub_1443425e0(void);
int8_t sub_144342600(uint64_t a1, struct s_144342600_1 *a2);
void sub_144342620(uint64_t a1, struct s_144342620_1 *a2);
void sub_144342640(void *a1);
void sub_144342680(void *a1);
void sub_1443426c0(void);
void sub_1443427e0(uint32_t a1);
void sub_144342800(void);
void sub_144342870(void);
uint64_t sub_1443428e0(struct s_1452aa980_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5);
void sub_144342b70(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_1443432f0(struct s_1443432f0_0 *a1, void *a2, uint128_t a3);
int8_t sub_144343810(int32_t a1, void *a2);
void sub_144343860(void);
uint64_t sub_144343870(uint32_t a1, int32_t a2, float a3);
int32_t sub_144343ff0(uint32_t a1);
void *sub_144344080(uint32_t a1);
uint64_t sub_144344230(uint32_t a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5, uint64_t a6);
float sub_144344310(uint32_t a1, uint128_t a2, uint32_t a3);
float sub_1443444f0(uint128_t a1);
uint64_t sub_144344590(uint32_t a1, uint128_t a2, uint8_t a3);
uint64_t sub_1443445d0(int32_t a1, float a2, uint8_t a3);
void sub_144344670(uint32_t a1, uint128_t a2, uint64_t a3);
void sub_1443446b0(int32_t a1, float a2, uint64_t a3);
void sub_1443446f0(uint32_t a1, float a2);
void sub_1443448a0(struct s_1443448a0_0 *a1, void *a2);
void sub_144344bc0(uint32_t a1, uint128_t a2, float a3);
void sub_144344e10(uint32_t a1, uint128_t a2, uint128_t a3, float a4);
void sub_144345060(uint32_t a1);

#ifdef __cplusplus
}
#endif
