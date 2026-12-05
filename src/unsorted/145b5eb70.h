#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b5eb70_0 s_1400016d0_33
#define s_145b5ebd0_1 s_1400016d0_33
#define s_145b5ec10_35 s_140b21070_32
#define s_145b5ee70_2 s_140b21070_32
#define s_145b5ec10_36 s_140b21070_33
#define s_145b5ef50_2 s_140b21070_33
#define s_145b5ee70_0 s_1456eda40_0
#define s_145b5ec10_32 s_140001440_32
#define s_145b5ec10_33 s_140049ac0_32
#define s_145b5ec10_34 s_14004a9e0_33
#define s_145b5ec10_38 s_144d91030_32
#define s_145b5ef50_0 s_1400095e0_32
#define s_1456eda40_0 s_140003fc0_0

struct s_145b5ec10_37 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5ec10_37) == 85, "");
struct s_145b5ee70_32 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5ee70_32) == 76, "");
struct s_145b5ef50_32 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5ef50_32) == 77, "");
#define s_145b5ec10_0 class_146545030

struct class_1465a8b10;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_145b5ec10_0 class_146545030
struct class_146545030;
struct s_140003fc0_0;
struct s_140b21070_32;
struct s_1400095e0_32;
struct s_140b21070_33;

void sub_145b5eb70(struct s_145b5eb70_0 *a1);
void sub_145b5ebd0(struct class_1465a8b10 *a1, struct s_145b5ebd0_1 *a2);
void sub_145b5ec10(struct s_145b5ec10_0 *a1);
void *sub_145b5ee70(struct s_145b5ee70_0 *a1, void *a2, struct s_145b5ee70_2 *a3);
void *sub_145b5ef50(struct s_145b5ef50_0 *a1, void *a2, struct s_145b5ef50_2 *a3);

#ifdef __cplusplus
}
#endif
