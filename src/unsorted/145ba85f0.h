#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ba89b0_32 s_14044b290_0
#define s_145ba8750_32 s_14004a9e0_33
#define s_145ba8750_33 s_14004a9e0_33
#define s_145ba8750_34 s_14004a9e0_33
#define s_145ba87a0_32 s_14004a9e0_33
#define s_145ba87a0_33 s_14004a9e0_33
#define s_145ba87a0_34 s_14004a9e0_33
#define s_145ba87f0_32 s_14004a9e0_33
#define s_145ba87f0_33 s_14004a9e0_33
#define s_145ba87f0_34 s_14004a9e0_33
#define s_145ba8840_32 s_145ba8840_16
#define s_145ba8940_32 s_1400095e0_35
#define s_145ba8940_33 s_140003730_35

struct s_145ba8650_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8650_0) == 48, "");
struct s_145ba86d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba86d0_0) == 48, "");
struct s_145ba8840_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3592];
    uint16_t f0xe10_16;
    uint8_t _pad_0xe12[6];
    uint32_t f0xe18_32;
    uint8_t _pad_0xe1c[4];
    uint64_t f0xe20_64;
    uint64_t f0xe28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8840_16) == 3632, "");
struct s_145ba88e0_16 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba88e0_16) == 56, "");
#define s_145ba8890_0 class_1463cda80

struct s_145ba8650_0;
struct s_145ba86d0_0;
#define s_145ba8890_0 class_1463cda80
struct class_1463cda80;
struct s_145ba88e0_16;

void sub_145ba85f0(void);
void sub_145ba8620(void);
struct s_145ba8650_0 *sub_145ba8650(struct s_145ba8650_0 *a1);
void sub_145ba8690(void);
struct s_145ba86d0_0 *sub_145ba86d0(struct s_145ba86d0_0 *a1);
void sub_145ba8700(void);
uint64_t sub_145ba8750(void);
uint64_t sub_145ba87a0(void);
uint64_t sub_145ba87f0(void);
void sub_145ba8840(void);
struct s_145ba8890_0 *sub_145ba8890(struct s_145ba8890_0 *a1, uint32_t a2);
struct s_145ba88e0_16 *sub_145ba88e0(void);
void sub_145ba8940(void);
void sub_145ba89b0(void);

#ifdef __cplusplus
}
#endif
