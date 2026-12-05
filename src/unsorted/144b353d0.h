#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b35620_1 s_1400016d0_33
#define s_144b366d0_1 s_1400016d0_33
#define s_144b366d0_33 s_1400016d0_33
#define s_144b36b80_0 s_1400016d0_33
#define s_144b37080_0 s_1400016d0_33
#define s_144b37470_1 s_1400016d0_33
#define s_144b374d0_0 s_1400016d0_33
#define s_144b374d0_1 s_1400016d0_33
#define s_144b375c0_1 s_1400016d0_33
#define s_144b37dd0_0 s_1400016d0_33
#define s_144b35620_33 s_140280e60_34
#define s_144b36560_3 s_140280e60_34
#define s_144b37dd0_1 s_140341340_1
#define s_144b35b80_1 s_14047f840_33
#define s_144b35d40_2 s_14047f840_33
#define s_144b366d0_2 s_14047f840_33
#define s_144b35470_0 s_1405a66d0_1
#define s_144b35620_2 s_140904d50_2
#define s_144b37080_1 s_140908200_2
#define s_144b35b80_2 s_140911530_33
#define s_144b35d40_3 s_140911530_33
#define s_144b366d0_3 s_140911530_33
#define s_144b36bc0_3 s_140911530_33
#define s_144b35620_34 s_140050480_35
#define s_144b35620_35 s_1400705e0_33
#define s_144b35d40_32 s_1418390c0_33
#define s_144b36340_32 s_140003340_34
#define s_144b366d0_32 s_140001550_32
#define s_144b366d0_35 s_140003a10_33
#define s_144b36b80_32 s_14005b270_35
#define s_144b36bc0_32 s_140003340_34
#define s_144b37080_32 s_140500370_32
#define s_144b37470_32 s_14025d7f0_35
#define s_144b374d0_32 s_1418e4a30_0
#define s_144b374d0_33 s_140003340_34
#define s_144b374d0_34 s_140082520_32
#define s_144b374d0_35 s_140001440_34
#define s_144b375c0_3 s_140025f40_2
#define s_144b375c0_32 s_1405a37b0_32
#define s_144b375c0_34 s_140003340_34
#define s_144b375c0_35 s_140470120_34
#define s_144b375c0_36 s_140003340_34
#define s_144b375c0_38 s_140003340_34
#define s_144b38000_32 s_140502f70_0
#define s_14090a820_0 s_14047f840_33
#define s_14541a640_0 s_1400016d0_33

struct s_144b35470_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2168];
            uint16_t f0x878_16;
            uint8_t f0x87a_8;
            uint32_t f0x87b_32;
            uint8_t _pad_0x87f[3];
            uint8_t f0x882_8;
            uint8_t _pad_0x883[8];
            uint32_t f0x88b_32;
            uint8_t _pad_0x88f[5];
            uint64_t f0x894_64;
            uint8_t _pad_0x89c[56];
            uint8_t f0x8d4_8;
            uint8_t _pad_0x8d5[7834];
            uint8_t f0x276f_8;
            uint8_t _pad_0x2770[768];
            uint16_t f0x2a70_16;
            uint8_t _pad_0x2a72[130];
            uint32_t f0x2af4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2168];
            uint32_t f0x878_32;
            uint8_t f0x87c_8;
            uint8_t _pad1_0x87d[1];
            uint8_t f0x87e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2172];
            uint16_t f0x87c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b35470_2) == 11000, "");
struct s_144b35620_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b35620_32) == 5048, "");
struct s_144b366d0_34 {
    uint8_t _pad_0x0[25448];
    uint8_t f0x6368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b366d0_34) == 25449, "");
struct s_144b375c0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[264];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[5399];
            uint8_t f0x1620_8;
            uint8_t _pad_0x1621[4463];
            uint32_t f0x2790_32;
            uint8_t _pad_0x2794[72];
            union { uint32_t f0x27dc_32; float f0x27dc_f32; };
            uint8_t _pad_0x27e0[256];
            uint64_t f0x28e0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10465];
            uint16_t f0x28e1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b375c0_2) == 10472, "");
struct s_144b375c0_33 {
    uint8_t _pad_0x0[5264];
    uint64_t f0x1490_64;
    uint64_t f0x1498_64;
    uint8_t _pad_0x14a0[4576];
    uint64_t f0x2680_64;
    uint8_t _pad_0x2688[720];
    union { uint32_t f0x2958_32; float f0x2958_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b375c0_33) == 10588, "");
struct s_144b37dd0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b37dd0_32) == 4592, "");
struct s_144b37dd0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2168];
            uint16_t f0x878_16;
            uint8_t f0x87a_8;
            uint32_t f0x87b_32;
            uint8_t _pad_0x87f[12];
            uint32_t f0x88b_32;
            uint8_t _pad_0x88f[5];
            uint64_t f0x894_64;
            uint8_t _pad_0x89c[44];
            uint64_t f0x8c8_64;
            uint8_t _pad_0x8d0[4];
            uint8_t f0x8d4_8;
            uint8_t _pad_0x8d5[8204];
            uint8_t f0x28e1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2200];
            uint32_t f0x898_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b37dd0_33) == 10466, "");
struct s_144b38000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b38000_0) == 24, "");
#define s_144b375c0_37 class_1463e5de0
#define s_144b353d0_32 class_146628a10
#define s_144b355c0_0 class_1466d7820
#define s_144b35620_0 class_1466d7820
#define s_144b366d0_0 class_1466d7820
#define s_144b36dd0_0 class_1466d7820
#define s_144b36e20_0 class_1466d7820
#define s_144b381a0_1 class_1466d7820

struct class_1466d7820;
struct s_14047f840_33;
struct s_143549ea0_1;
struct s_1405a66d0_1;
struct s_144b35470_2;
#define s_144b355c0_0 class_1466d7820
struct class_1466d7820;
struct s_1400016d0_33;
struct s_140904d50_2;
struct s_14047f840_33;
struct s_140911530_33;
struct s_14047f840_33;
struct s_140911530_33;
struct s_140280e60_34;
struct s_1400016d0_33;
struct s_14047f840_33;
struct s_140911530_33;
struct s_1400016d0_33;
struct s_140911530_33;
struct s_1400016d0_33;
struct s_140908200_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144b375c0_2;
struct s_140025f40_2;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_144b38000_0;
struct s_1400016d0_33;

extern const uint8_t g_146184628[];
extern uint32_t g_14a94fbc4;

uint64_t sub_144b35470(struct s_144b35470_0 *a1, struct s_143549ea0_1 *a2, struct s_144b35470_2 *a3);
int32_t sub_144b355c0(struct s_144b355c0_0 *a1);
int32_t sub_144b355d0(float a1, struct s_14090a820_0 *a2, uint32_t a3);
void sub_144b35620(struct class_1466d7820 *a1, struct s_144b35620_1 *a2, struct s_144b35620_2 *a3);
void sub_144b35b80(struct s_14541a640_0 *a1, struct s_144b35b80_1 *a2, struct s_144b35b80_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_144b35d40(struct class_1466d7820 *a1, struct s_14541a640_0 *a2, struct s_144b35d40_2 *a3, struct s_144b35d40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int8_t sub_144b36340(void *a1, uint32_t a2, void *a3, void *a4, uint8_t a5);
float sub_144b36540(struct s_14541a640_0 *a1);
void sub_144b36560(void *a1, void *a2, void *a3, struct s_144b36560_3 *a4);
void sub_144b366d0(struct class_1466d7820 *a1, struct s_144b366d0_1 *a2, struct s_144b366d0_2 *a3, struct s_144b366d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_144b36b80(struct s_144b36b80_0 *a1, uint8_t a2);
int32_t sub_144b36bc0(void *a1, uint32_t a2, uint32_t a3, struct s_144b36bc0_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9);
void sub_144b36dd0(struct class_1466d7820 *a1, void *a2, void *a3);
void sub_144b36e20(struct class_1466d7820 *a1);
void sub_144b37080(struct s_144b37080_0 *a1, struct s_144b37080_1 *a2);
int8_t sub_144b37470(uint32_t a1, struct s_144b37470_1 *a2);
void sub_144b374d0(struct s_144b374d0_0 *a1, struct s_144b374d0_1 *a2);
int32_t sub_144b375c0(struct class_1466d7820 *a1, struct s_144b375c0_1 *a2, struct s_144b375c0_2 *a3, struct s_144b375c0_3 *a4);
uint64_t sub_144b37dd0(struct s_144b37dd0_0 *a1, struct s_144b37dd0_1 *a2);
void sub_144b38000(struct s_144b38000_0 *a1);

#ifdef __cplusplus
}
#endif
