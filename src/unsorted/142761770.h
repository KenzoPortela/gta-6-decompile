#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427619b0_1 s_1400016d0_33
#define s_1427619b0_0 s_14275fe90_0
#define s_142761ba0_0 s_14275fe90_0
#define s_142761c20_0 s_14275fe90_0
#define s_1427625b0_32 s_14275fe90_0
#define s_142762720_34 s_14275fe90_0
#define s_142761770_3 s_140006c10_32
#define s_142761770_32 s_1400ca9a0_35
#define s_1427618e0_0 s_1400f25f0_32
#define s_142761ce0_32 s_14016e410_2
#define s_142761ce0_33 s_14000b830_32
#define s_142761ce0_34 s_140123730_33
#define s_142761e70_32 s_14003d350_38
#define s_142762720_33 s_14003afa0_32

struct s_142761770_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142761770_0) == 121, "");
struct s_142761ce0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[140];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142761ce0_0) == 184, "");
struct s_142761ce0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142761ce0_1) == 25, "");
struct s_142761e70_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142761e70_33) == 121, "");
struct s_142762720_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[30];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142762720_32) == 40, "");
#define s_1427619b0_32 class_1463e5de0

struct s_142761770_0;
struct s_140006c10_32;
struct s_1400f25f0_32;
struct s_14275fe90_0;
struct s_1400016d0_33;
struct s_14275fe90_0;
struct s_14275fe90_0;
struct s_142761ce0_0;
struct s_142761ce0_1;

void sub_142761770(struct s_142761770_0 *a1, uint64_t a2, uint64_t a3, struct s_142761770_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7);
int8_t sub_1427618e0(struct s_1427618e0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5);
int8_t sub_142761910(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1427619b0(struct s_1427619b0_0 *a1, struct s_1427619b0_1 *a2, uint32_t a3);
void sub_142761ba0(struct s_142761ba0_0 *a1);
void sub_142761c20(struct s_142761c20_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_142761ce0(struct s_142761ce0_0 *a1, struct s_142761ce0_1 *a2);
void *sub_142761e70(uint64_t a1, uint64_t a2, struct s_142761770_3 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7);
int32_t sub_142762190(uint64_t a1, uint64_t a2, void *a3, uint32_t a4);
void sub_142762220(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint8_t a5);
int8_t sub_142762490(uint32_t a1);
void sub_1427625b0(uint32_t a1);
void sub_1427626c0(struct s_1427619b0_1 *a1);
uint64_t sub_142762720(uint32_t a1);

#ifdef __cplusplus
}
#endif
