#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439864c0_54 s_14078c280_1
#define s_1439863b0_0 s_1409d2a30_0
#define s_1439863c0_0 s_1409d2a30_0
#define s_1439864c0_0 s_1409d2a30_0
#define s_1439864c0_52 s_142067d20_1
#define s_1439863c0_32 s_140340570_37
#define s_1439864c0_32 s_1406d2230_34
#define s_1439864c0_36 s_140e392f0_33
#define s_1439864c0_37 s_140001440_34
#define s_1439864c0_38 s_1404fbb70_48
#define s_1439864c0_39 s_140014c60_34
#define s_1439864c0_40 s_140002320_36
#define s_1439864c0_41 s_140001440_34
#define s_1439864c0_43 s_140003340_34
#define s_1439864c0_44 s_141bfdf20_42
#define s_1439864c0_45 s_140001440_34
#define s_1439864c0_46 s_140001440_34
#define s_1439864c0_48 s_140088aa0_34
#define s_1439864c0_50 s_140026960_0
#define s_1439864c0_53 s_140001440_34
#define s_1439864c0_56 s_140e392f0_33
#define s_1439864c0_57 s_140001440_34

struct s_1439863c0_33 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[136];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439863c0_33) == 1048, "");
struct s_1439864c0_33 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4452];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_33) == 4592, "");
struct s_1439864c0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[9936];
    uint32_t f0x26f0_32;
    uint8_t _pad_0x26f4[84];
    uint32_t f0x2748_32;
    uint8_t _pad_0x274c[20];
    uint8_t f0x2760_8;
    uint8_t _pad_0x2761[786];
    uint8_t f0x2a73_8;
    uint8_t _pad_0x2a74[124];
    uint32_t f0x2af0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_34) == 10996, "");
struct s_1439864c0_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_35) == 2352, "");
struct s_1439864c0_42 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_42) == 1624, "");
struct s_1439864c0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[228];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_47) == 256, "");
struct s_1439864c0_49 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_49) == 64, "");
struct s_1439864c0_51 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_51) == 64, "");
struct s_1439864c0_55 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439864c0_55) == 2352, "");

struct s_1409d2a30_0;
struct s_1409d2a30_0;
struct s_1409d2a30_0;

int32_t sub_1439863b0(struct s_1439863b0_0 *a1);
int32_t sub_1439863c0(struct s_1439863c0_0 *a1, uint8_t a2, void *a3);
int32_t sub_1439864c0(struct s_1439864c0_0 *a1);

#ifdef __cplusplus
}
#endif
