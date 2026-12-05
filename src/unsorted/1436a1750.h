#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a1760_1 s_1400016d0_33
#define s_1436a1760_34 s_1400016d0_33
#define s_1436a1870_33 s_1400016d0_33
#define s_1436a2190_1 s_1400016d0_33
#define s_1436a2280_32 s_1400016d0_33
#define s_1436a2190_0 s_140008d40_0
#define s_1436a2040_34 s_1401afbd0_36
#define s_1436a1760_33 s_1428070c0_0
#define s_1436a1760_32 s_140001440_34
#define s_1436a1760_35 s_142804e90_33
#define s_1436a1760_36 s_14024a040_34
#define s_1436a1760_37 s_142804e90_33
#define s_1436a1870_32 s_140001550_32
#define s_1436a1870_34 s_140f29720_0
#define s_1436a1870_36 s_140003a10_33
#define s_1436a1870_37 s_140003a10_33
#define s_1436a1870_38 s_140003a10_33
#define s_1436a1870_39 s_140003a10_33
#define s_1436a1870_40 s_140003a10_33
#define s_1436a1870_41 s_140003a10_33
#define s_1436a1870_42 s_140004ce0_1
#define s_1436a1870_43 s_140004ce0_1
#define s_1436a1870_44 s_140003a10_33
#define s_1436a1870_45 s_140003a10_33
#define s_1436a1870_46 s_140003a10_33
#define s_1436a1870_47 s_140003a10_33
#define s_1436a1ee0_32 s_140002320_36
#define s_1436a1ee0_33 s_14025b9a0_37
#define s_1436a2040_0 s_140001200_32
#define s_1436a2040_33 s_140002320_36
#define s_1436a2280_33 s_140001440_34
#define s_1436a2280_34 s_1413d1890_35

struct s_1436a1870_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[284];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a1870_35) == 296, "");
struct s_1436a2040_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[404];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a2040_32) == 504, "");
#define s_1436a2190_32 class_1463e5de0
#define s_1436a2280_0 class_1464e2cf0

struct class_1464e27d0;
struct class_1464e2cf0;
struct s_1400016d0_33;
struct s_140001200_32;
struct s_140008d40_0;
struct s_1400016d0_33;

void *sub_1436a2040(struct s_1436a2040_0 *a1, uint32_t a2, uint64_t a3);
void sub_1436a2190(struct s_1436a2190_0 *a1, struct s_1436a2190_1 *a2, uint32_t a3);
int32_t sub_1436a2280(struct class_1464e2cf0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
