#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441add70_1 s_1400016d0_33
#define s_1441ade10_33 s_140e3d710_1
#define s_1441ade10_0 s_1441add70_0
#define s_1441ae330_0 s_1441add70_0
#define s_1441ae670_0 s_1441add70_0
#define s_1441add70_32 s_1400019e0_34
#define s_1441ade10_32 s_140001550_32
#define s_1441ade10_34 s_140003a10_33
#define s_1441ade10_35 s_142e6fde0_1
#define s_1441ade10_36 s_1400e0280_47
#define s_1441ae330_32 s_140001550_32
#define s_1441ae330_33 s_140003a10_33
#define s_1441ae330_34 s_140003730_35
#define s_1441ae8e0_32 s_140001440_34
#define s_1441ae9a0_0 s_140003730_35
#define s_1441ae9d0_32 s_140196350_32
#define s_1441ae9d0_33 s_1402150f0_33
#define s_1441ae9d0_34 s_14004cb50_0
#define s_1441ae9d0_35 s_1400fd5e0_32
#define s_1441ae9d0_36 s_140001550_33
#define s_140522a80_2 s_1400016d0_33

struct s_1441add70_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[780];
    uint32_t f0x328_32;
    uint32_t f0x32c_32;
    uint8_t _pad_0x330[96];
    uint8_t f0x390_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441add70_0) == 913, "");
struct s_1441ae670_1 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[86];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[44];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ae670_1) == 340, "");
struct s_1441ae670_32 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ae670_32) == 48, "");
struct s_1441ae8e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ae8e0_0) == 37, "");
struct s_1441ae990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ae990_0) == 12, "");
struct s_1441ae9d0_0 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[18];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ae9d0_0) == 28, "");
#define s_1441add70_33 class_1463e5de0

struct s_1400016d0_33;
struct s_1441add70_0;
struct s_1400016d0_33;
struct s_1441add70_0;
struct s_1441add70_0;
struct s_1441add70_0;
struct s_1441ae670_1;
struct s_1441ae8e0_0;
struct s_1441ae990_0;
struct s_140003730_35;
struct s_1441ae9d0_0;

void sub_1441add70(struct s_1441add70_0 *a1, struct s_1441add70_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
void sub_1441ade10(struct s_1441ade10_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);
uint64_t sub_1441ae330(struct s_1441ae330_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9);
void sub_1441ae670(struct s_1441ae670_0 *a1, struct s_1441ae670_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
int8_t sub_1441ae8c0(uint32_t a1);
void sub_1441ae8e0(struct s_1441ae8e0_0 *a1, uint64_t a2);
uint64_t sub_1441ae990(struct s_1441ae990_0 *a1);
uint64_t sub_1441ae9a0(struct s_1441ae9a0_0 *a1, uint32_t a2);
void sub_1441ae9d0(struct s_1441ae9d0_0 *a1, struct s_140522a80_2 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10);
void sub_1441aeb70(uint32_t a1, struct s_1441add70_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
