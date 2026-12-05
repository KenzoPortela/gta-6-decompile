#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451be20_32 s_1400016d0_33
#define s_14451be20_34 s_14000a5e0_32
#define s_14451bf70_32 s_140001440_32
#define s_14451bf70_33 s_1403e7e90_32
#define s_14451c080_32 s_140001440_32
#define s_14451c080_33 s_1403e7e90_32
#define s_14451c130_0 s_140007b80_0
#define s_14451c130_32 s_140001440_32
#define s_14451c2d0_0 s_14010ff10_33
#define s_14451c630_0 s_14048a690_39
#define s_14451c630_1 s_1404fbb70_35
#define s_14451c6e0_0 s_14010ff10_33
#define s_14451c7c0_0 s_14010ff10_33
#define s_14451c8a0_0 s_14010ff10_33
#define s_14451c950_0 s_14006aff0_33
#define s_14451c9b0_0 s_14010ff10_33
#define s_14451c9b0_1 s_140005a50_0
#define s_14451ca70_0 s_14010ff10_33
#define s_14451cb00_0 s_14010ff10_33
#define s_14451cb90_0 s_14010ff10_33
#define s_14451cc30_0 s_14010ff10_33
#define s_14451ccc0_0 s_14010ff10_33
#define s_14451cd50_0 s_140001440_32
#define s_14451cd50_32 s_141e47340_37
#define s_14451cea0_0 s_140007b80_0
#define s_14451cea0_32 s_14000e2a0_37
#define s_14451cf80_0 s_140007b80_0
#define s_14451d0a0_32 s_140004ce0_1
#define s_14451d160_32 s_1400019e0_34
#define s_142055010_0 s_14001a900_38
#define s_14282d800_0 s_1400016d0_33
#define s_1428493d0_2 s_140007b80_0

struct s_14451be20_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451be20_33) == 2208, "");
struct s_14451bf70_34 {
    uint8_t _pad_0x0[1528];
    uint64_t f0x5f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451bf70_34) == 1536, "");
struct s_14451c080_34 {
    uint8_t _pad_0x0[1528];
    uint64_t f0x5f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451c080_34) == 1536, "");
struct s_14451c080_35 {
    uint8_t _pad_0x0[4388];
    uint32_t f0x1124_32;
    uint8_t _pad_0x1128[203];
    uint8_t f0x11f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451c080_35) == 4596, "");
struct s_14451c0e0_32 {
    uint8_t _pad_0x0[4388];
    uint32_t f0x1124_32;
    uint8_t _pad_0x1128[24];
    uint32_t f0x1140_32;
    uint8_t _pad_0x1144[175];
    uint8_t f0x11f3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451c0e0_32) == 4596, "");
struct s_14451c2d0_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451c2d0_1) == 57, "");
struct s_14451c450_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad_0x15[27];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint8_t f0x14_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451c450_0) == 56, "");

struct s_14001a900_38;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_14010ff10_33;
struct s_14451c2d0_1;
struct s_14451c450_0;
struct s_14048a690_39;
struct s_1404fbb70_35;
struct s_14010ff10_33;
struct s_14010ff10_33;
struct s_14010ff10_33;
struct s_14006aff0_33;
struct s_14010ff10_33;
struct s_140005a50_0;
struct s_14010ff10_33;
struct s_14010ff10_33;
struct s_14010ff10_33;
struct s_14010ff10_33;
struct s_14010ff10_33;
struct s_140001440_32;
struct s_140007b80_0;
struct s_140007b80_0;

extern uint8_t g_146d31698[];
extern uint8_t g_146d3169c[];
extern uint8_t g_146d316a0[];
extern uint8_t g_146d316a8[];
extern uint32_t g_146d31818;
extern uint32_t g_146d31820;

void sub_14451bda0(uint8_t a1, uint64_t a2, uint8_t a3);
int32_t sub_14451be00(void);
void sub_14451be10(void);
int32_t sub_14451be20(void);
void sub_14451bea0(uint32_t a1);
void sub_14451beb0(uint32_t a1, uint32_t a2);
int32_t sub_14451bef0(uint128_t a1, uint128_t a2);
int8_t sub_14451bf70(void *a1);
__regs_t sub_14451bfd0(uint128_t a1);
__regs_t sub_14451c020(void);
uint64_t sub_14451c050(void);
int8_t sub_14451c080(void);
int32_t sub_14451c0e0(void *a1);
int32_t sub_14451c130(struct s_14451c130_0 *a1);
void sub_14451c2d0(struct s_14451c2d0_0 *a1, struct s_14451c2d0_1 *a2);
uint64_t sub_14451c450(struct s_14451c450_0 *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint8_t a7);
uint64_t sub_14451c630(struct s_14451c630_0 *a1, struct s_14451c630_1 *a2);
void sub_14451c6e0(struct s_14451c6e0_0 *a1, struct s_142055010_0 *a2);
void sub_14451c7c0(struct s_14451c7c0_0 *a1, struct s_142055010_0 *a2);
void sub_14451c8a0(struct s_14451c8a0_0 *a1, uint32_t a2, uint8_t a3);
void sub_14451c950(struct s_14451c950_0 *a1, void *a2);
void sub_14451c9b0(struct s_14451c9b0_0 *a1, struct s_14451c9b0_1 *a2);
void sub_14451ca70(struct s_14451ca70_0 *a1);
void sub_14451cb00(struct s_14451cb00_0 *a1);
void sub_14451cb90(struct s_14451cb90_0 *a1, uint32_t a2);
void sub_14451cc30(struct s_14451cc30_0 *a1);
void sub_14451ccc0(struct s_14451ccc0_0 *a1);
void sub_14451cd50(struct s_14451cd50_0 *a1, uint8_t a2);
void sub_14451cd80(uint8_t a1, uint64_t a2, uint32_t a3);
void sub_14451cdc0(uint8_t a1, uint64_t a2, uint32_t a3);
void sub_14451ce00(uint32_t a1, uint32_t a2, struct s_1428493d0_2 *a3);
void sub_14451ce40(uint32_t a1, uint32_t a2, uint128_t a3);
void sub_14451ce80(uint32_t a1, uint32_t a2);
void sub_14451ce90(uint32_t a1);
void sub_14451cea0(struct s_14451cea0_0 *a1, uint32_t a2);
void sub_14451cef0(uint32_t a1, uint32_t a2);
void sub_14451cf30(uint32_t a1, uint32_t a2);
int32_t sub_14451cf70(void);
int32_t sub_14451cf80(struct s_14451cf80_0 *a1, uint32_t a2);
void sub_14451cfd0(uint32_t a1, uint32_t a2);
int32_t sub_14451d010(struct s_14282d800_0 *a1, uint32_t a2);
void sub_14451d020(void *a1, uint128_t a2);
void sub_14451d040(uint64_t a1, uint64_t a2, uint32_t a3);
void sub_14451d070(uint32_t a1);
uint64_t sub_14451d0a0(void);
void sub_14451d160(uint64_t a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
