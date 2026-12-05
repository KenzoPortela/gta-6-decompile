#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a74790_0 s_1406fbe30_0
#define s_145a746a0_0 s_1422d6560_0
#define s_145a74740_0 s_1422d6560_0
#define s_145a74730_0 s_142a7b8e0_0
#define s_145a74370_32 s_140007210_32
#define s_145a743a0_32 s_140003ab0_36
#define s_145a74400_32 s_140001550_32
#define s_145a74400_33 s_140003a10_33
#define s_145a74400_34 s_140003fc0_33
#define s_145a74400_35 s_140003a10_33
#define s_145a74400_36 s_140003a10_33
#define s_145a74400_37 s_140003a10_33
#define s_145a74400_38 s_140003a10_33
#define s_145a746a0_32 s_140001550_32
#define s_145a746a0_33 s_140003a10_33
#define s_145a746a0_34 s_140003fc0_33
#define s_145a74710_0 s_140592830_32
#define s_145a74790_32 s_140004ce0_1
#define s_144079490_0 s_1400f2190_33
#define s_142a7b8e0_0 s_1407a6f70_0

struct s_145a74870_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[3128];
    uint8_t f0xc7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a74870_0) == 3197, "");
struct s_145a74890_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[2936];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a74890_0) == 3144, "");
#define s_145a743a0_0 class_14619ce68

struct class_14619ce68;
struct class_14659e650;
struct s_1400f2190_33;
struct s_1422d6560_0;
struct s_140592830_32;
struct s_1407a6f70_0;
struct s_1422d6560_0;
struct s_1406fbe30_0;
struct s_145a74870_0;
struct s_145a74890_0;

void sub_145a742a0(uint32_t a1);
void sub_145a74300(uint32_t a1);
void sub_145a74310(uint32_t a1);
void sub_145a74330(struct s_144079490_0 *a1);
uint64_t sub_145a74370(void);
struct class_14659e650 *class_1461a0f60__vf1(void);
struct s_145a746a0_0 *sub_145a746a0(struct s_145a746a0_0 *a1);
uint128_t sub_145a74710(struct s_145a74710_0 *a1);
uint128_t sub_145a74730(struct s_145a74730_0 *a1);
uint64_t sub_145a74740(struct s_145a74740_0 *a1);
struct s_145a74790_0 *sub_145a74790(struct s_145a74790_0 *a1);
uint64_t sub_145a74820(void *a1);
void sub_145a74870(struct s_145a74870_0 *a1);
void sub_145a74890(struct s_145a74890_0 *a1);

#ifdef __cplusplus
}
#endif
