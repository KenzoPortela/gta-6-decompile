#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b43b0_32 s_1400ebd90_0
#define s_1419b4590_33 s_1400ebd90_0
#define s_1419b43b0_33 s_1400ebd90_33
#define s_1419b4590_35 s_1400ebd90_33
#define s_1419b43b0_0 s_140179e90_34
#define s_1419b4400_32 s_140179e90_34
#define s_1419b4590_32 s_140179e90_34
#define s_1419b4130_0 s_140238170_32
#define s_1419b4270_0 s_140238170_32
#define s_1419b4350_0 s_140238170_32
#define s_1419b4400_0 s_140238170_32
#define s_1419b4590_0 s_140238170_32
#define s_1419b4010_32 s_140db6370_32
#define s_1419b4320_1 s_1419b4270_32
#define s_1419b4400_34 s_140006c10_32
#define s_1419b4400_35 s_140003ab0_36
#define s_1419b44c0_32 s_140064f50_34
#define s_1419b44c0_33 s_140086830_40
#define s_1419b4590_34 s_140006c10_32
#define s_1419b4590_36 s_140014c60_34
#define s_1419b4590_37 s_140014c20_0
#define s_1419b4590_38 s_140003340_34
#define s_1419b4590_40 s_140003ab0_36

struct s_1419b4270_32 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[192];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4270_32) == 200, "");
struct s_1419b4400_33 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[488];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4400_33) == 768, "");
struct s_1419b4590_39 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[488];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b4590_39) == 768, "");
struct s_1419b49e0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[192];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b49e0_0) == 328, "");
struct s_1419b49e0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b49e0_32) == 104, "");

struct s_140238170_32;
struct s_140238170_32;
struct s_1419b4270_32;
struct s_140238170_32;
struct s_140179e90_34;
struct s_140238170_32;
struct s_140238170_32;
struct s_1419b49e0_0;

int8_t sub_1419b4010(uint32_t a1, uint32_t a2, uint64_t a3);
void sub_1419b40c0(struct s_1419b4130_0 *a1, void *a2);
void sub_1419b4130(struct s_1419b4130_0 *a1, uint32_t a2);
void sub_1419b4270(struct s_1419b4270_0 *a1, uint32_t a2);
void sub_1419b4310(struct s_1419b4400_0 *a1, uint32_t a2);
void sub_1419b4320(struct s_1419b4350_0 *a1, struct s_1419b4320_1 *a2);
void sub_1419b4350(struct s_1419b4350_0 *a1, uint32_t a2, void *a3, void *a4);
void sub_1419b43b0(struct s_1419b43b0_0 *a1, uint128_t a2);
uint128_t sub_1419b4400(struct s_1419b4400_0 *a1, uint32_t a2);
void sub_1419b44a0(void *a1, void *a2, uint32_t a3);
void sub_1419b44c0(void *a1, void *a2, uint32_t a3, uint128_t a4);
void sub_1419b4590(struct s_1419b4590_0 *a1, uint32_t a2, void *a3, void *a4);
uint64_t sub_1419b49e0(struct s_1419b49e0_0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
