#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141919bd0_32 s_1402c2490_34
#define s_141919c90_32 s_140003340_34
#define s_141919c90_33 s_140003340_34
#define s_141919c90_34 s_140003340_34
#define s_141919c90_35 s_14000c2f0_35
#define s_141919c90_36 s_140200e60_33
#define s_14191d1b0_32 s_141919c90_36
#define s_141919c90_37 s_1409ecc10_32
#define s_141919c90_38 s_14003aff0_32
#define s_141919c90_39 s_140003730_35
#define s_141919c90_40 s_1409ecc10_32
#define s_141919c90_41 s_14003aff0_32
#define s_141919c90_42 s_1404e8560_0
#define s_141919c90_43 s_140003730_35
#define s_141919c90_44 s_14003aff0_32
#define s_141919c90_45 s_14003aff0_32
#define s_141919c90_46 s_1404e8560_0
#define s_141919c90_47 s_141702d20_0
#define s_141919c90_48 s_140003730_35
#define s_141919c90_49 s_140003ab0_36
#define s_141919c90_50 s_1404af9f0_34
#define s_141919c90_51 s_140004850_16
#define s_141919c90_52 s_140003730_35
#define s_141919c90_53 s_1404af9f0_34
#define s_141919c90_54 s_140004850_16
#define s_141919c90_55 s_141702d20_0
#define s_141919c90_57 s_140004850_16
#define s_141919c90_58 s_140567160_44
#define s_141919c90_59 s_1404af9f0_34
#define s_141919c90_60 s_140004850_16
#define s_141919c90_61 s_1404e20c0_32
#define s_141919c90_62 s_14000b8b0_2
#define s_141919c90_63 s_1404e20c0_32
#define s_141919c90_64 s_14000b8b0_2
#define s_141919c90_65 s_1404e20c0_32
#define s_141919c90_66 s_14000b8b0_2
#define s_141919c90_67 s_1404e20c0_32
#define s_141919c90_68 s_14000b8b0_2
#define s_141919c90_69 s_1404e20c0_32
#define s_141919c90_70 s_14000b8b0_2
#define s_141919c90_71 s_1404e20c0_32
#define s_141919c90_72 s_14000b8b0_2
#define s_141919c90_73 s_1404e20c0_32
#define s_141919c90_74 s_14000b8b0_2
#define s_141919c90_75 s_1404e20c0_32
#define s_141919c90_76 s_14000b8b0_2
#define s_141919c90_77 s_1404e20c0_32
#define s_141919c90_78 s_14000b8b0_2
#define s_141919c90_79 s_1404e20c0_32
#define s_141919c90_80 s_14000b8b0_2
#define s_141919c90_81 s_1404e20c0_32
#define s_141919c90_82 s_14000b8b0_2
#define s_141919c90_83 s_1404e20c0_32
#define s_141919c90_84 s_14000b8b0_2
#define s_141919c90_85 s_1404e20c0_32
#define s_141919c90_86 s_14000b8b0_2
#define s_141919c90_87 s_1404e20c0_32
#define s_14191ca10_0 s_140103c40_33
#define s_14191cbb0_32 s_1400682f0_33
#define s_14191d260_33 s_140014c20_0

struct s_141919c90_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141919c90_56) == 32, "");
struct s_14191ccb0_0 {
    uint8_t _pad_0x0[500];
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
    union { uint32_t f0x200_32; float f0x200_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191ccb0_0) == 516, "");
struct s_14191d260_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191d260_32) == 2352, "");
#define s_141919c90_0 class_146726e60
#define s_14191cbb0_0 class_146726e60
#define s_14191d1b0_0 class_146726e60

struct class_146726e60;
struct s_14186db00_0;
#define s_141919c90_0 class_146726e60
struct class_146726e60;
struct s_140103c40_33;
#define s_14191cbb0_0 class_146726e60
struct class_146726e60;
struct s_14191ccb0_0;
#define s_14191d1b0_0 class_146726e60
struct class_146726e60;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

extern uint64_t g_14abbed98;
extern uint16_t g_14abbeda0;
extern uint64_t g_14abbeda8;

void sub_141919c90(struct s_141919c90_0 *a1, struct s_144f64640_0 *a2);
int8_t sub_14191c9b0(uint128_t a1);
void sub_14191c9d0(void *a1, struct s_144f64640_0 *a2);
uint128_t sub_14191ca10(struct s_14191ca10_0 *a1, void *a2, void *a3);
void *sub_14191cbb0(struct s_14191cbb0_0 *a1);
void sub_14191ccb0(struct s_14191ccb0_0 *a1, struct s_14186db00_0 *a2, void *a3, void *a4);
void sub_14191cdc0(struct s_144f64640_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void *sub_14191d1b0(struct s_14191d1b0_0 *a1);
void sub_14191d260(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
