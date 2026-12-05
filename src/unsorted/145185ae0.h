#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145185ae0_0 s_14003ef50_0
#define s_145185b50_34 s_14003ef50_0
#define s_145186b60_36 s_14003ef50_0
#define s_145187900_37 s_14003ef50_0
#define s_1451882e0_0 s_14003ef50_0
#define s_1451882e0_32 s_14003ef50_33
#define s_145185b50_32 s_1400485b0_0
#define s_1451864a0_32 s_1400485b0_0
#define s_145186ab0_0 s_1400485b0_0
#define s_145186b60_1 s_1400485b0_0
#define s_145187900_0 s_1400485b0_0
#define s_145186b60_37 s_14005acb0_0
#define s_145186b60_38 s_14005acb0_32
#define s_145185b50_36 s_1401767c0_0
#define s_145185b50_45 s_1401767c0_0
#define s_1451864a0_33 s_1401767c0_0
#define s_145186b60_34 s_1401767c0_0
#define s_145187900_32 s_1401767c0_0
#define s_145185b50_38 s_140176800_0
#define s_145185b50_37 s_14021f800_32
#define s_145186ab0_32 s_14021f800_32
#define s_145186b60_32 s_14021f800_32
#define s_145187900_33 s_14021f800_32
#define s_145185ae0_32 s_14021fd30_32
#define s_1451882e0_33 s_14021fd30_32
#define s_145185b50_0 s_14021ff90_2
#define s_1451864a0_0 s_14021ff90_2
#define s_145186b60_0 s_14021ff90_2
#define s_1451882e0_35 s_1402baa20_32
#define s_1451874e0_0 s_144e78be0_1
#define s_145185b50_33 s_14000b5b0_33
#define s_145185b50_35 s_140014c20_0
#define s_145185b50_39 s_1401279b0_32
#define s_145185b50_40 s_1401279b0_32
#define s_145185b50_41 s_140001440_34
#define s_145185b50_42 s_14006e6b0_32
#define s_145185b50_43 s_14513d430_36
#define s_145185b50_44 s_1401279b0_32
#define s_145186450_32 s_1405e5f00_32
#define s_1451864a0_34 s_14000b5b0_33
#define s_1451864a0_35 s_140003c30_33
#define s_1451864a0_36 s_140b89030_34
#define s_145186ab0_33 s_140003730_35
#define s_145186b60_33 s_140001440_34
#define s_145186b60_35 s_140001440_34
#define s_1451873c0_0 s_1401a1ca0_37
#define s_145187900_35 s_140001440_34
#define s_145187900_36 s_140001440_34
#define s_1451882e0_1 s_140005030_32

struct s_145185b50_46 {
    uint8_t _pad_0x0[12632];
    uint32_t f0x3158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145185b50_46) == 12636, "");
struct s_145187900_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145187900_34) == 108, "");
#define s_1451882e0_34 class_146683b30

struct s_14003ef50_0;
struct s_14021ff90_2;
struct s_14021ff90_2;
struct s_1400485b0_0;
struct s_14021ff90_2;
struct s_1400485b0_0;
struct s_1401a1ca0_37;
struct s_144e78be0_1;
struct s_1400485b0_0;
struct s_14003ef50_0;
struct s_140005030_32;

extern uint8_t g_149e74b3c;

uint64_t sub_145185ae0(struct s_145185ae0_0 *a1, void *a2, uint32_t a3, uint128_t a4);
void sub_145185b50(struct s_145185b50_0 *a1, void *a2, uint32_t a3, uint128_t a4);
void sub_145186410(void *a1, uint32_t a2, uint8_t a3);
void *sub_145186450(uint32_t a1);
void sub_1451864a0(struct s_1451864a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_145186ab0(struct s_145186ab0_0 *a1, void *a2, void *a3);
int8_t sub_145186b60(struct s_145186b60_0 *a1, struct s_145186b60_1 *a2, uint64_t a3, uint128_t a4);
int32_t sub_1451873c0(struct s_1451873c0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
int32_t sub_1451874b0(uint32_t a1, uint128_t a2, uint128_t a3);
uint64_t sub_1451874e0(struct s_1451874e0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4);
int8_t sub_145187870(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_145187900(struct s_145187900_0 *a1, void *a2);
int8_t sub_1451882e0(struct s_1451882e0_0 *a1, struct s_1451882e0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
