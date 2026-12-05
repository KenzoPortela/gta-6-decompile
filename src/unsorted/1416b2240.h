#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b2240_0 s_1400016d0_33
#define s_1416b2240_1 s_1400016d0_33
#define s_1416b2da0_0 s_1400016d0_33
#define s_1416b2ed0_0 s_1400016d0_33
#define s_1416b2ed0_1 s_1400016d0_33
#define s_1416b2240_44 s_1402112f0_0
#define s_1416b2240_32 s_140096f50_198
#define s_1416b2240_33 s_14010e990_2
#define s_1416b2240_35 s_1409a4350_34
#define s_1416b2240_36 s_14052eac0_43
#define s_1416b2240_39 s_140001200_32
#define s_1416b2240_42 s_14003ef50_32
#define s_1416b2240_43 s_1404e20c0_32
#define s_1416b2240_45 s_140167d60_34
#define s_1416b2240_46 s_1413e76c0_36
#define s_1416b2240_48 s_14001cf20_0
#define s_1416b2240_50 s_140955430_39
#define s_1416b2240_51 s_1400065c0_32
#define s_1416b2240_52 s_14003eee0_32
#define s_1416b2240_54 s_14026bf10_0
#define s_1416b2240_56 s_140003340_34
#define s_1416b2240_57 s_140082570_33
#define s_1416b2240_58 s_14014da20_52
#define s_1416b2da0_32 s_140003c30_33
#define s_1416b2e10_32 s_140082570_33
#define s_1416b2e10_33 s_1402c8600_2
#define s_1416b2e60_32 s_140082570_33
#define s_1416b2e60_33 s_14026bae0_32
#define s_1416b2e60_34 s_140003340_34
#define s_1416b2ed0_32 s_14014da20_64
#define s_1416b2ed0_33 s_140a50350_37
#define s_1416b2ed0_34 s_140001440_34
#define s_1416b2ed0_35 s_1400601e0_33
#define s_1416b30b0_33 s_140002320_36
#define s_1416b30b0_34 s_1400364b0_33

struct s_1416b2240_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_34) == 24, "");
struct s_1416b2240_37 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_37) == 4280, "");
struct s_1416b2240_38 {
    uint8_t _pad_0x0[3968];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[89];
    uint8_t f0xfe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_38) == 4066, "");
struct s_1416b2240_41 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_41) == 4224, "");
struct s_1416b2240_49 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_49) == 4304, "");
struct s_1416b2240_53 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_53) == 4224, "");
struct s_1416b2240_55 {
    uint8_t _pad_0x0[7616];
    uint64_t f0x1dc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2240_55) == 7624, "");
struct s_1416b2ed0_2 {
    uint8_t _pad_0x0[16912];
    uint64_t f0x4210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b2ed0_2) == 16920, "");
struct s_1416b30b0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[404];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b30b0_32) == 504, "");
#define s_1416b2240_47 class_1463035f0
#define s_1416b2240_40 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1416b2ed0_2;

extern uint32_t g_148765aa4;
extern uint32_t g_148765ab8;

int32_t sub_1416b2240(struct s_1416b2240_0 *a1, struct s_1416b2240_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint64_t a7);
int8_t sub_1416b2da0(struct s_1416b2da0_0 *a1, struct s_1416b2ed0_1 *a2, struct s_1416b2ed0_2 *a3);
int8_t sub_1416b2e10(uint32_t a1, uint32_t a2);
int32_t sub_1416b2e60(uint32_t a1);
int32_t sub_1416b2ed0(struct s_1416b2ed0_0 *a1, struct s_1416b2ed0_1 *a2, struct s_1416b2ed0_2 *a3, uint8_t a4);
int8_t sub_1416b30b0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
