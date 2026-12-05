#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450735a0_0 s_140100bd0_0
#define s_1450735b0_1 s_140100bd0_0
#define s_145073670_0 s_140100bd0_0
#define s_145072460_1 s_1401af510_1
#define s_145072460_32 s_140002320_36
#define s_145072460_33 s_140001440_34
#define s_145072460_34 s_14003d350_38
#define s_145072460_35 s_1400019e0_34
#define s_145072460_36 s_140792b20_0
#define s_145072460_37 s_14369dc00_32
#define s_145072460_38 s_140f03720_32
#define s_145072460_40 s_140001440_34
#define s_145072460_41 s_140003fc0_36
#define s_145072460_43 s_140014c20_0
#define s_145072460_44 s_140014c20_0
#define s_145073580_0 s_140201750_32
#define s_1450735d0_0 s_140430870_37
#define s_145073710_0 s_1401b7430_0
#define s_145073710_1 s_140003340_34
#define s_1450737b0_35 s_140001440_34
#define s_1450737b0_36 s_140001440_34

struct s_145072460_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[7];
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145072460_39) == 104, "");
struct s_145072460_42 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145072460_42) == 32, "");
struct s_1450737b0_32 {
    uint8_t _pad_0x0[6876];
    uint8_t f0x1adc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450737b0_32) == 6877, "");
struct s_1450737b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1005];
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450737b0_33) == 1022, "");
struct s_1450737b0_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[969];
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450737b0_34) == 1022, "");
#define s_145073590_0 class_146488ca0
#define s_145073630_0 class_146488ca0
#define s_145073680_0 class_1464a6520
#define s_1450737b0_0 class_1464de9c0

struct class_146194cc0;
struct class_146488ca0;
struct s_1401af510_1;
struct s_140201750_32;
struct s_140100bd0_0;
struct s_140100bd0_0;
struct s_140430870_37;
struct s_140100bd0_0;
#define s_145073680_0 class_1464a6520
struct class_1464a6520;
struct s_1401b7430_0;
struct s_140003340_34;

extern const uint8_t g_146172cb8[];

uint64_t class_146488ca0__vf71(struct class_146488ca0 *self, struct s_145072460_1 *a2, void *a3);
int32_t sub_145073580(struct s_145073580_0 *a1);
int32_t sub_145073590(struct class_146488ca0 *a1);
int8_t sub_1450735a0(struct s_1450735a0_0 *a1);
void *sub_1450735b0(uint64_t a1, struct s_1450735b0_1 *a2);
int8_t sub_1450735d0(struct s_1450735d0_0 *a1);
int8_t sub_1450735f0(struct class_146488ca0 *a1);
int8_t sub_145073630(struct class_146488ca0 *a1);
int8_t sub_145073670(struct s_145073670_0 *a1);
int8_t sub_145073680(struct s_145073680_0 *a1);
void sub_145073710(struct s_145073710_0 *a1, struct s_145073710_1 *a2);
void *class_146194cc0__vf9(struct class_146194cc0 *self);
int32_t sub_145073a20(void);
int32_t sub_145073a40(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
