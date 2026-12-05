#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333d960_2 s_14333d620_2
#define s_14333db60_2 s_14333d620_2
#define s_14333ded0_2 s_14333d620_2
#define s_14333d960_32 s_140001550_32
#define s_14333d960_33 s_140003a10_33
#define s_14333db60_32 s_140049890_33
#define s_14333db60_33 s_140049890_34
#define s_14333dce0_32 s_1400682f0_33
#define s_14333dce0_33 s_1400682f0_33
#define s_14333ded0_1 s_140003fc0_0
#define s_14333ded0_32 s_140001550_32
#define s_14333ded0_33 s_140003a10_33
#define s_14333ded0_36 s_140115030_32
#define s_14333ded0_38 s_14003aff0_32
#define s_14333ded0_39 s_14333ded0_37
#define s_14333ded0_40 s_140003a10_33
#define s_14333e250_32 s_140049890_33
#define s_14333e250_34 s_1400ca9a0_35
#define s_14333e3a0_32 s_140049890_33
#define s_14333e3a0_33 s_140049890_34
#define s_14333e4f0_32 s_140049890_33
#define s_14333e4f0_34 s_1400ca9a0_35
#define s_142014a00_1 s_1400016d0_33
#define s_142014a00_2 s_1400016d0_33
#define s_14333d620_2 s_140001440_32

struct s_14333dce0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333dce0_1) == 42, "");
struct s_14333ded0_34 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ded0_34) == 128, "");
struct s_14333ded0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ded0_35) == 48, "");
struct s_14333ded0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ded0_37) == 48, "");
struct s_14333e250_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333e250_33) == 36, "");
struct s_14333e4f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333e4f0_33) == 36, "");
#define s_14333ded0_0 class_1463f9120

struct class_1463f9120;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_14333dce0_1;
struct s_140003fc0_0;
struct s_140001440_32;

uint64_t class_1463f9120__vf13(void);
uint64_t sub_14333e250(void *a1, uint16_t a2, void *a3, uint32_t a4);
uint64_t sub_14333e3a0(void *a1, uint16_t a2, struct s_142014a00_1 *a3, struct s_142014a00_2 *a4, uint32_t a5);
uint64_t sub_14333e4f0(void *a1, uint16_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
