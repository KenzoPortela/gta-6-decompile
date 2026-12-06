#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141958250_32 s_1409d1f80_0
#define s_141958520_0 s_1409d1f80_0
#define s_141958520_33 s_141581630_0
#define s_141958250_34 s_1418e41f0_1
#define s_1419580a0_32 s_1401cb630_33
#define s_1419580a0_33 s_1401279b0_32
#define s_141958190_32 s_14007cb10_16
#define s_1419581f0_32 s_14007cb10_16
#define s_141958250_33 s_1401f7500_143
#define s_141958520_32 s_1401f7500_143
#define s_141958520_35 s_1401cb630_33

struct s_141958250_0 {
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[88];
    uint64_t f0x5b8_64;
    uint8_t _pad_0x5c0[113];
    uint8_t f0x631_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958250_0) == 1586, "");
struct s_141958250_35 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[464];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958250_35) == 560, "");
struct s_141958250_36 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[512];
    union { uint64_t f0x258_64; double f0x258_f64; };
    union { uint64_t f0x260_64; double f0x260_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958250_36) == 616, "");
struct s_141958520_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[464];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[40];
    union { uint64_t f0x258_64; double f0x258_f64; };
    uint8_t _pad_0x260[24];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958520_34) == 633, "");
struct s_141958520_36 {
    uint8_t _pad_0x0[1208];
    union { uint64_t f0x4b8_64; double f0x4b8_f64; };
    uint8_t _pad_0x4c0[48];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[2];
    uint16_t f0x4fa_16;
    uint8_t _pad_0x4fc[4];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958520_36) == 1288, "");
#define s_141958250_1 class_1466279e0
#define s_141958520_1 class_146627d10
#define s_141958190_0 class_146627e80
#define s_1419581f0_0 class_146627e80

struct class_1466279e0;
struct class_146627e80;
#define s_1419581f0_0 class_146627e80
struct class_146627e80;
struct s_141958250_0;
struct s_1409d1f80_0;

int32_t sub_141958190(struct class_146627e80 *a1, struct class_1466279e0 *a2);
void sub_1419581f0(struct s_1419581f0_0 *a1, struct class_1466279e0 *a2);
void sub_141958250(struct s_141958250_0 *a1, struct class_1466279e0 *a2);
void sub_141958520(struct s_141958520_0 *a1, struct class_1466279e0 *a2);

#ifdef __cplusplus
}
#endif
