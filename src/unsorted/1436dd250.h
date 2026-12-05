#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436dd3d0_32 s_140100bd0_0
#define s_1436dd250_0 s_1405054d0_0
#define s_1436dd3d0_33 s_14087fda0_37
#define s_1436dd250_32 s_140001440_34
#define s_1436dd3d0_34 s_140002320_36
#define s_1436dd450_0 s_140005030_32
#define s_1436dd450_32 s_140001440_34
#define s_1436dd450_33 s_140002320_36
#define s_1436dd510_32 s_140001440_34
#define s_1436dd560_0 s_140005030_32
#define s_1436dd560_32 s_140002320_36
#define s_1436dd560_33 s_140001440_34
#define s_1436dd660_32 s_1400019e0_34
#define s_1436dd660_33 s_1400019e0_34
#define s_1436dd760_32 s_140004ce0_1
#define s_1436dd7a0_32 s_142d0cde0_32
#define s_1436dd870_32 s_140040480_32
#define s_1436dd900_0 s_14037f420_0
#define s_1436ddd60_32 s_14000bb80_33
#define s_1436c1ae0_0 s_14087fda0_0
#define s_1436c1ae0_1 s_1400016d0_33
#define s_1436c22f0_0 s_140384c90_32

struct s_1436dd7a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2596];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dd7a0_0) == 2616, "");
struct s_1436dd870_0 {
    uint8_t _pad_0x0[2608];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dd870_0) == 2616, "");
struct s_1436dd900_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[2568];
            uint64_t f0xa30_64;
            uint8_t _pad_0xa38[10];
            uint8_t f0xa42_8;
            uint8_t _pad_0xa43[1];
            uint64_t f0xa44_64;
            uint8_t f0xa4c_8;
            uint8_t _pad_0xa4d[3];
            uint32_t f0xa50_32;
            uint32_t f0xa54_32;
            uint8_t _pad_0xa58[8];
            uint64_t f0xa60_64;
            uint8_t _pad_0xa68[2568];
            uint64_t f0x1470_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2640];
            uint64_t f0xa50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dd900_1) == 5240, "");
struct s_1436dde00_32 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[9];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436dde00_32) == 13, "");
#define s_1436dd380_1 class_1464de9c0
#define s_1436dd3d0_0 class_1464de9c0
#define s_1436dd620_3 class_1464de9c0
#define s_1436dd660_0 class_1464de9c0

struct s_14087fda0_0;
struct s_1400016d0_33;
struct s_140384c90_32;
struct s_1405054d0_0;
#define s_1436dd380_1 class_1464de9c0
struct class_1464de9c0;
#define s_1436dd3d0_0 class_1464de9c0
struct class_1464de9c0;
struct s_140005030_32;
struct s_140005030_32;
#define s_1436dd620_3 class_1464de9c0
struct class_1464de9c0;
#define s_1436dd660_0 class_1464de9c0
struct class_1464de9c0;
struct s_1436dd7a0_0;
struct s_1436dd870_0;
struct s_14037f420_0;
struct s_1436dd900_1;

void sub_1436dd250(struct s_1436dd250_0 *a1, uint64_t a2);
void sub_1436dd380(void *a1, struct s_1436dd380_1 *a2);
void sub_1436dd3d0(struct s_1436dd3d0_0 *a1);
struct s_1436dd450_0 *sub_1436dd450(struct s_1436dd450_0 *a1);
void sub_1436dd510(void *a1);
void sub_1436dd560(struct s_1436dd560_0 *a1);
void sub_1436dd620(struct s_1436c1ae0_0 *a1, struct s_1436c1ae0_1 *a2, struct s_1436c22f0_0 *a3, struct s_1436dd620_3 *a4, uint64_t a5);
void sub_1436dd660(struct s_1436dd660_0 *a1, void *a2);
void sub_1436dd760(void *a1);
int32_t sub_1436dd7a0(struct s_1436dd7a0_0 *a1);
void sub_1436dd870(struct s_1436dd870_0 *a1);
struct s_1436dd900_1 *sub_1436dd900(struct s_1436dd900_0 *a1, struct s_1436dd900_1 *a2);
void sub_1436ddd60(void *a1);
void sub_1436dde00(void *a1);
void sub_1436dde40(struct s_1436dd250_0 *a1);

#ifdef __cplusplus
}
#endif
