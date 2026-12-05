#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fe8650_32 s_1400016d0_33
#define s_142fe8830_0 s_1400016d0_33
#define s_142fe8ac0_32 s_1400016d0_33
#define s_142fe8a00_1 s_1401e86f0_1
#define s_142fe8650_33 s_140918ff0_40
#define s_142fe8a00_0 s_142fe8650_0
#define s_142fe8ac0_0 s_142fe8650_0
#define s_142fe87e0_32 s_140001550_32
#define s_142fe87e0_33 s_140003a10_33
#define s_142fe8830_32 s_140001550_32
#define s_142fe8830_33 s_140003a10_33
#define s_142fe8830_34 s_140003a10_33
#define s_142fde700_1 s_1400016d0_33

struct s_142fe8650_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[392];
    uint32_t f0x25c_32;
    uint8_t _pad_0x260[472];
    uint32_t f0x438_32;
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[544];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[368];
    uint32_t f0x7d4_32;
    uint8_t _pad_0x7d8[72];
    uint32_t f0x820_32;
    uint8_t _pad_0x824[60];
    uint8_t f0x860_8;
    uint8_t f0x861_8;
    uint8_t _pad_0x862[1];
    uint8_t f0x863_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fe8650_0) == 2148, "");

struct s_1400016d0_33;
struct s_142fe8650_0;
struct s_1400016d0_33;
struct s_142fe8650_0;
struct s_1401e86f0_1;
struct s_142fe8650_0;

int8_t sub_142fe8650(struct s_142fe8650_0 *a1);
void sub_142fe87e0(struct s_142fe8830_0 *a1, void *a2);
void sub_142fe8830(struct s_142fe8830_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_142fe8990(void *a1, void *a2, struct s_142fde700_1 *a3);
int8_t sub_142fe8a00(struct s_142fe8a00_0 *a1, struct s_142fe8a00_1 *a2, uint64_t a3, uint128_t a4);
int8_t sub_142fe8ac0(struct s_142fe8ac0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
