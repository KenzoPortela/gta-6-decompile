#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457bf370_1 s_1400016d0_33
#define s_1457bf370_34 s_1400016d0_33
#define s_1457bf370_40 s_1400016d0_33
#define s_1457bf370_42 s_1400016d0_33
#define s_1457bfdd0_32 s_14002fc40_0
#define s_1457bf370_0 s_1404f4ef0_43
#define s_1457bfad0_0 s_1404f4ef0_43
#define s_1457bfbb0_0 s_1404f4ef0_43
#define s_1457bfc80_0 s_1404f4ef0_43
#define s_1457bfd10_0 s_1404f4ef0_43
#define s_1457bfc80_32 s_142faf1a0_2
#define s_1457bf370_44 s_142fcab00_0
#define s_1457bf370_35 s_1400095a0_32
#define s_1457bf370_36 s_1401a3360_32
#define s_1457bf370_37 s_1406e18e0_32
#define s_1457bf370_38 s_14047a810_16
#define s_1457bf370_39 s_140101320_33
#define s_1457bf370_41 s_1418b7760_32
#define s_1457bf370_43 s_140127da0_36
#define s_1457bf370_45 s_14003eee0_32
#define s_1457bfb10_32 s_145193ef0_0
#define s_1457bfb50_32 s_14065e440_34
#define s_1457bfbb0_32 s_14085ca30_1
#define s_1457bfbb0_33 s_14040ca90_36
#define s_1457bfc10_0 s_140e06560_0
#define s_1457bfd10_32 s_1401329f0_0
#define s_144fde660_0 s_140380920_0
#define s_14585f210_0 s_1410bee90_33

struct s_1457bf370_33 {
    uint8_t _pad_0x0[330];
    uint8_t f0x14a_8;
    uint8_t _pad_0x14b[197];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[148];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[8];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bf370_33) == 700, "");
struct s_1457bfb10_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bfb10_0) == 88, "");
#define s_1457bf370_32 class_1463b5c60

struct class_1463b0070;
struct s_140380920_0;
struct s_1400016d0_33;
struct s_1457bfb10_0;
struct s_140e06560_0;
struct s_1410bee90_33;

void sub_1457bf370(struct class_1463b0070 *a1, struct s_1457bf370_1 *a2);
void sub_1457bfa90(struct s_14585f210_0 *a1);
void sub_1457bfaa0(uint64_t a1, uint64_t a2, uint32_t a3, void *a4);
void sub_1457bfad0(struct class_1463b0070 *a1, uint32_t a2);
int8_t sub_1457bfb00(struct class_1463b0070 *a1);
int8_t sub_1457bfb10(struct s_1457bfb10_0 *a1);
void *sub_1457bfb50(uint64_t a1, uint64_t a2);
uint64_t sub_1457bfbb0(struct class_1463b0070 *a1);
void sub_1457bfc10(struct s_1457bfc10_0 *a1, void *a2, void *a3, struct s_144fde660_0 *a4);
void sub_1457bfc80(struct class_1463b0070 *a1, uint32_t a2);
void sub_1457bfd10(struct class_1463b0070 *a1);
void sub_1457bfdd0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
