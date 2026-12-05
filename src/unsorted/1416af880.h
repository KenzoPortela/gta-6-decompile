#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416af8b0_32 s_14013dfc0_33
#define s_1416afa70_33 s_14013dfc0_33
#define s_1416afe00_32 s_14013dfc0_33
#define s_1416b05a0_0 s_14013dfc0_33
#define s_1416afa70_32 s_14047f840_33
#define s_1416afe00_35 s_14047f840_33
#define s_1416afe00_43 s_14047f840_33
#define s_1416af8b0_33 s_140001440_34
#define s_1416af8b0_34 s_140006c10_32
#define s_1416af8b0_35 s_140082520_32
#define s_1416afa70_34 s_140007210_32
#define s_1416afa70_35 s_140a2c0d0_32
#define s_1416afe00_33 s_140003340_39
#define s_1416afe00_36 s_1400eedf0_33
#define s_1416afe00_37 s_1405b95c0_48
#define s_1416afe00_38 s_140002320_36
#define s_1416afe00_40 s_140006c10_32
#define s_1416afe00_41 s_1400d5340_47
#define s_1416afe00_42 s_140082520_32
#define s_1416b05a0_32 s_140001440_32
#define s_1416b05a0_34 s_1400d0d50_35

struct s_1416afe00_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416afe00_34) == 5048, "");
struct s_1416afe00_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416afe00_39) == 100, "");
struct s_1416b05a0_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b05a0_33) == 2352, "");
#define s_1416af8b0_0 class_14653d470
#define s_1416afa70_0 class_14653d470
#define s_1416afe00_0 class_14653d470

struct class_14653d470;
struct s_14013dfc0_33;

extern uint32_t g_1492dce84;
extern uint32_t g_1492dce8c;
extern uint32_t g_1492dce90;
extern uint32_t g_1492dce94;
extern uint32_t g_1492dce98;
extern uint32_t g_1492dcea4;
extern uint8_t g_1492dceb8[];
extern uint32_t g_1492dcec4;

int32_t sub_1416af8b0(struct class_14653d470 *a1);
void sub_1416afa70(struct class_14653d470 *a1);
void sub_1416afe00(struct class_14653d470 *a1);
float sub_1416b05a0(struct s_1416b05a0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
