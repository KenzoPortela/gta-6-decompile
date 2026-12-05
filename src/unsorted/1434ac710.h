#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434ac710_32 s_1400016d0_33
#define s_1434acc40_32 s_1400016d0_33
#define s_1434ae6c0_0 s_1400016d0_33
#define s_1434ac710_0 s_1409622f0_0
#define s_1434acb90_0 s_1409622f0_0
#define s_1434acc40_0 s_1409622f0_0
#define s_1434adce0_0 s_1409622f0_0
#define s_1434ae540_0 s_1409622f0_0
#define s_1434ac710_34 s_140df2960_47
#define s_1434ac710_33 s_140003340_34
#define s_1434acc40_1 s_140005030_32
#define s_1434acc40_33 s_140417f30_32
#define s_1434addd0_2 s_140001550_33
#define s_1434ae6c0_32 s_1409622f0_35
#define s_140a00cb0_0 s_1400016d0_33

struct s_1434acc40_34 {
    uint8_t _pad_0x0[198868];
    uint32_t f0x308d4_32;
    uint8_t _pad_0x308d8[11976];
    uint64_t f0x337a0_64;
    uint64_t f0x337a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434acc40_34) == 210864, "");

struct class_146412310;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_140001550_33;
struct s_1400016d0_33;

extern const uint8_t g_146171458[];

void sub_1434ac710(struct class_146412310 *a1, void *a2);
int8_t sub_1434acb90(struct class_146412310 *a1, void *a2);
void sub_1434acc40(struct class_146412310 *a1, struct s_1434acc40_1 *a2, void *a3, void *a4);
void sub_1434adce0(struct class_146412310 *a1, void *a2, void *a3);
void sub_1434addd0(struct s_140a00cb0_0 *a1, void *a2, struct s_1434addd0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);
int32_t sub_1434ae4f0(struct s_1434ae6c0_0 *a1, uint32_t a2);
int8_t sub_1434ae500(uint32_t a1, uint32_t a2);
int32_t sub_1434ae540(struct class_146412310 *a1);
int32_t sub_1434ae6c0(struct s_1434ae6c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
