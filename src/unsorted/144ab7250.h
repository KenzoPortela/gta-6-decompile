#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab7600_36 s_1404be590_36
#define s_144ab7600_41 s_1404be590_39
#define s_144ab7250_37 s_140d95680_0
#define s_144ab7250_32 s_140001550_32
#define s_144ab7250_33 s_140003a10_33
#define s_144ab7250_36 s_1400b3550_70
#define s_144ab7510_32 s_1400fb700_33
#define s_144ab7510_33 s_140a54d90_32
#define s_144ab7600_2 s_14006be10_32
#define s_144ab7600_3 s_1401457e0_40
#define s_144ab7600_32 s_140001440_32
#define s_144ab7600_33 s_140049890_33
#define s_144ab7600_34 s_140049890_34
#define s_144ab7600_35 s_140049890_33
#define s_144ab7600_38 s_1400b1780_35
#define s_144ab7600_40 s_14020a340_34
#define s_144ab7600_44 s_1402e1410_0
#define s_144ab7d50_0 s_14005bce0_47
#define s_144ab7d70_2 s_140001440_32
#define s_144ab7d70_32 s_14003aff0_32
#define s_144ab7d70_33 s_140001440_32
#define s_144ab7d70_36 s_1400b1780_35
#define s_144ab7f70_0 s_1413b3e70_2
#define s_144ab7f70_1 s_1413b3e70_2
#define s_144ab7fe0_0 s_14010f240_37
#define s_144ab8000_0 s_140006c10_32
#define s_144ab8090_32 s_1401e3f70_32
#define s_144ab80e0_0 s_140057970_32
#define s_144ab8120_32 s_140007340_32
#define s_140d0edd0_0 s_140073c90_0

struct s_144ab7250_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7250_34) == 5248, "");
struct s_144ab7250_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7250_35) == 16, "");
struct s_144ab7600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[2];
    uint8_t f0x66_8;
    uint8_t _pad_0x67[9];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[3];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint16_t f0x7c_16;
    uint8_t _pad_0x7e[2];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7600_0) == 129, "");
struct s_144ab7600_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7600_37) == 24, "");
struct s_144ab7600_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[364];
    uint16_t f0x174_16;
    uint8_t _pad_0x176[7992];
    uint8_t f0x20ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7600_39) == 8367, "");
struct s_144ab7600_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7600_42) == 48, "");
struct s_144ab7600_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7600_43) == 24, "");
struct s_144ab7d70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[111];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7d70_0) == 248, "");
struct s_144ab7d70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[400];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7d70_34) == 416, "");
struct s_144ab7d70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab7d70_35) == 24, "");

struct class_1462e6510;
struct s_140073c90_0;
struct s_144ab7600_0;
struct s_14006be10_32;
struct s_1401457e0_40;
struct s_14005bce0_47;
struct s_144ab7d70_0;
struct s_140001440_32;
struct s_1413b3e70_2;
struct s_1413b3e70_2;
struct s_14010f240_37;
struct s_140006c10_32;
struct s_140057970_32;

uint64_t sub_144ab7250(struct s_144ab7600_0 *a1, uint64_t a2, uint32_t a3);
uint64_t sub_144ab7510(void *a1, uint32_t a2, struct class_1462e6510 *a3);
int32_t sub_144ab7600(struct s_144ab7600_0 *a1, uint32_t a2, struct s_144ab7600_2 *a3, struct s_144ab7600_3 *a4);
int8_t sub_144ab7d40(uint64_t a1, uint32_t a2);
uint64_t sub_144ab7d50(struct s_144ab7d50_0 *a1);
uint64_t sub_144ab7d70(struct s_144ab7d70_0 *a1, uint32_t a2, struct s_144ab7d70_2 *a3);
void sub_144ab7f70(struct s_144ab7f70_0 *a1, struct s_144ab7f70_1 *a2);
uint64_t sub_144ab7fe0(struct s_144ab7fe0_0 *a1);
void sub_144ab8000(struct s_144ab8000_0 *a1, struct s_140d0edd0_0 *a2);
int8_t sub_144ab8090(uint32_t a1);
void sub_144ab80e0(struct s_144ab80e0_0 *a1, uint32_t a2);
void sub_144ab8120(uint32_t a1, void *a2, struct class_1462e6510 *a3);

#ifdef __cplusplus
}
#endif
