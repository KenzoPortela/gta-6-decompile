#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a50d20_34 s_1416c3bd0_0
#define s_142a50d20_0 s_140003fc0_0
#define s_142a50d20_35 s_140014c60_34
#define s_142a50d20_37 s_1405e8300_33
#define s_142a514d0_0 s_142a51440_0
#define s_142a514d0_1 s_142a51440_0
#define s_142a51a50_32 s_140001550_32
#define s_142a51a50_33 s_140003fc0_0
#define s_142a51a50_34 s_140014c60_34
#define s_142a51c30_0 s_140003fc0_0
#define s_142a52130_32 s_1401338a0_32

struct s_142a50d20_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a50d20_32) == 101, "");
struct s_142a50d20_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a50d20_33) == 101, "");
struct s_142a50d20_36 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a50d20_36) == 45, "");
struct s_142a51440_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a51440_0) == 16, "");
struct s_142a51a50_35 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a51a50_35) == 120, "");
struct s_142a52080_0 {
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
    uint32_t f0x508_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a52080_0) == 1292, "");
#define s_142a51a50_0 class_14630e650
#define s_142a521d0_32 class_146628a10

struct class_14630e650;
struct s_140003fc0_0;
struct s_142a51440_0;
struct s_142a51440_0;
struct s_142a51440_0;
#define s_142a51a50_0 class_14630e650
struct class_14630e650;
struct s_140003fc0_0;
struct s_142a52080_0;

extern const uint8_t g_14630e650[];
extern uint64_t g_147457500;
extern uint8_t g_14745750d;
extern uint8_t g_147457b6d;

void sub_142a50d20(struct s_142a50d20_0 *a1, uint32_t a2);
struct s_142a51440_0 *sub_142a51440(struct s_142a51440_0 *a1, struct s_142a514d0_1 *a2, uint64_t a3);
int32_t sub_142a514d0(struct s_142a514d0_0 *a1, struct s_142a514d0_1 *a2);
void sub_142a51a50(struct s_142a51a50_0 *a1);
void sub_142a51c30(struct s_142a51c30_0 *a1);
void sub_142a52080(struct s_142a52080_0 *a1);
void sub_142a520c0(uint32_t a1);
void sub_142a52130(void);
void sub_142a521d0(uint32_t a1);
void sub_142a52300(uint32_t a1);

#ifdef __cplusplus
}
#endif
