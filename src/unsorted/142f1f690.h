#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f1f6c0_45 s_1400b2bd0_32
#define s_142f1f6c0_51 s_142ed7000_2
#define s_142f1f6c0_43 s_142ee45a0_0
#define s_142f1f6c0_1 s_140307320_34
#define s_142f1f6c0_32 s_140001550_32
#define s_142f1f6c0_34 s_140003a10_33
#define s_142f1f6c0_35 s_140daaba0_32
#define s_142f1f6c0_36 s_1400856c0_33
#define s_142f1f6c0_37 s_140003a10_33
#define s_142f1f6c0_38 s_140003a10_33
#define s_142f1f6c0_39 s_140096f50_45
#define s_142f1f6c0_40 s_140003a10_33
#define s_142f1f6c0_42 s_14005d3e0_42
#define s_142f1f6c0_47 s_1400682f0_33
#define s_142f1f6c0_48 s_1400682f0_33
#define s_142f1f6c0_49 s_14005d3e0_42
#define s_142f1f6c0_50 s_1400682f0_33
#define s_142f1f6c0_52 s_1400682f0_33
#define s_142f1f6c0_53 s_14005d3e0_42
#define s_142f20310_32 s_140101200_32
#define s_142f20350_32 s_140101200_32
#define s_142f20390_32 s_140101200_32
#define s_142f20400_34 s_140001830_35
#define s_142f20400_35 s_140150ab0_32
#define s_142f20400_36 s_140150ab0_32
#define s_142f20400_37 s_140014c60_34
#define s_140c16380_0 s_1404dd080_0

struct s_142f1f6c0_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1f6c0_41) == 56, "");
struct s_142f20400_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f20400_32) == 32, "");
struct s_142f20400_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f20400_33) == 41, "");
struct s_142f20400_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f20400_38) == 24, "");
#define s_142f1f6c0_33 class_146393b60
#define s_142f1f6c0_46 class_146393b60
#define s_142f1f6c0_44 class_146396a60

struct class_146397b60;
struct s_1404dd080_0;
struct s_140307320_34;

extern const uint8_t g_146397b60[];

void class_146397b60__vf6(uint64_t a1, struct s_142f1f6c0_1 *a2);
int32_t sub_142f20220(void);
void *sub_142f202b0(struct s_140c16380_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5);
void sub_142f20300(void *a1);
int8_t sub_142f20310(void);
int8_t sub_142f20350(void);
int8_t sub_142f20390(void);
int8_t sub_142f203d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
