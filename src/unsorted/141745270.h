#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417459f0_32 s_1400016d0_33
#define s_1417458e0_0 s_141745270_0
#define s_141745270_33 s_1400bf940_32
#define s_141745270_35 s_140004ce0_1
#define s_141745270_36 s_140093020_32
#define s_141745270_37 s_14000b810_32
#define s_141745270_39 s_1400019e0_34
#define s_141745270_40 s_14015e250_0
#define s_141745270_41 s_140001440_34
#define s_1417459f0_33 s_140001440_32

struct s_141745270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[624];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[61];
    uint8_t f0x2c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745270_0) == 706, "");
struct s_141745270_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745270_32) == 74, "");
struct s_141745270_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745270_34) == 72, "");
struct s_141745270_38 {
    uint8_t _pad_0x0[340];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
    uint8_t _pad_0x156[2];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745270_38) == 348, "");
struct s_141745900_32 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745900_32) == 536, "");
struct s_1417459f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[180];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[488];
    uint8_t f0x2b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417459f0_0) == 697, "");
struct s_1417459f0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[18];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417459f0_1) == 96, "");
struct s_141745bb0_32 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[23];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[87];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141745bb0_32) == 256, "");

struct s_141745270_0;
struct s_141745270_0;
struct s_1417459f0_0;
struct s_1417459f0_1;

int8_t sub_141745270(struct s_141745270_0 *a1);
int8_t class_146535fb0__vf1(uint64_t a1, uint32_t a2);
void sub_1417458e0(struct s_1417458e0_0 *a1);
void *sub_141745900(uint32_t a1);
int32_t sub_1417459f0(struct s_1417459f0_0 *a1, struct s_1417459f0_1 *a2, uint32_t a3, uint8_t a4);
void *sub_141745bb0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
