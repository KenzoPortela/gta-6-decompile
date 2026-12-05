#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141288650_0 s_1400016d0_33
#define s_141288930_33 s_1400016d0_33
#define s_1412889f0_33 s_1400016d0_33
#define s_141288e10_32 s_1400199d0_0
#define s_1412886b0_1 s_1412200e0_1
#define s_1412887e0_32 s_1412200e0_1
#define s_141288930_32 s_1412200e0_1
#define s_141288d40_32 s_1412200e0_1
#define s_141288740_32 s_1412203e0_2
#define s_141288b60_32 s_1412203e0_2
#define s_141288e90_32 s_1412203e0_2
#define s_141288650_32 s_1403d5a90_0
#define s_141288740_33 s_140019090_34
#define s_1412889f0_36 s_14000bb80_33
#define s_1412889f0_37 s_140003340_34
#define s_141288cc0_33 s_141288c50_33
#define s_141289060_33 s_140001830_35
#define s_1404b2810_1 s_1400016d0_33

struct s_1412886b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2032];
            uint64_t f0x7f0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2035];
            uint8_t f0x7f3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412886b0_32) == 2040, "");
struct s_1412888c0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[736];
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412888c0_32) == 952, "");
struct s_1412889f0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412889f0_34) == 32, "");
struct s_1412889f0_35 {
    uint8_t _pad_0x0[4912];
    uint8_t f0x1330_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412889f0_35) == 4913, "");
struct s_141288c50_33 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141288c50_33) == 344, "");
#define s_1412889f0_32 class_1462e6510
#define s_141289060_32 class_1462e6510
#define s_141288570_0 class_146330fe0
#define s_1412886b0_0 class_146330fe0
#define s_141288740_0 class_146330fe0
#define s_1412887e0_0 class_146330fe0
#define s_1412888c0_0 class_146330fe0
#define s_141288930_0 class_146330fe0
#define s_1412889f0_0 class_146330fe0
#define s_141288b40_0 class_146330fe0
#define s_141288b60_0 class_146330fe0
#define s_141288c50_0 class_146330fe0
#define s_141288c50_32 class_146330fe0
#define s_141288cc0_0 class_146330fe0
#define s_141288cc0_32 class_146330fe0
#define s_141288d40_0 class_146330fe0
#define s_141288e90_0 class_146330fe0
#define s_141289060_0 class_146330fe0
#define s_1412890e0_0 class_146330fe0
#define s_141288e10_0 class_146657060

struct class_146330fe0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1412886b0_0 class_146330fe0
struct class_146330fe0;
struct s_1412200e0_1;
#define s_1412888c0_0 class_146330fe0
struct class_146330fe0;
#define s_141288e10_0 class_146657060
struct class_146657060;

extern const uint8_t g_146330fd8[];

void sub_141288550(struct class_146330fe0 *a1);
void sub_141288570(struct class_146330fe0 *a1);
void sub_141288640(struct s_141288650_0 *a1);
void sub_141288650(struct s_141288650_0 *a1);
int8_t sub_1412886b0(struct s_1412886b0_0 *a1, struct s_1412886b0_1 *a2);
int8_t sub_141288740(struct class_146330fe0 *a1);
int32_t sub_1412887e0(struct class_146330fe0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int8_t sub_141288890(struct class_146330fe0 *a1);
int8_t sub_1412888c0(struct s_1412888c0_0 *a1, void *a2);
void sub_141288930(struct class_146330fe0 *a1);
void sub_1412889f0(struct class_146330fe0 *a1);
void sub_141288b40(struct class_146330fe0 *a1);
int32_t sub_141288b60(struct class_146330fe0 *a1);
uint64_t sub_141288c50(struct class_146330fe0 *a1);
int32_t sub_141288cc0(struct class_146330fe0 *a1);
int32_t sub_141288d40(struct class_146330fe0 *a1);
int32_t sub_141288e10(struct s_141288e10_0 *a1, struct s_1404b2810_1 *a2, uint32_t a3);
int32_t sub_141288e90(struct class_146330fe0 *a1);
int8_t sub_141289050(uint32_t a1);
uint128_t sub_141289060(struct class_146330fe0 *a1);
uint128_t sub_1412890e0(struct class_146330fe0 *a1);

#ifdef __cplusplus
}
#endif
