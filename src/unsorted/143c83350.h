#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c83350_3 s_1400016d0_33
#define s_143c83540_2 s_1400016d0_33
#define s_143c83540_42 s_1400016d0_33
#define s_143c83540_34 s_1400525e0_35
#define s_143c83350_0 s_14034bbb0_0
#define s_143c83540_0 s_14034bbb0_0
#define s_143c83540_33 s_1407d12a0_32
#define s_143c83350_2 s_141aa3d70_1
#define s_143c834e0_0 s_141aa3d70_1
#define s_143c83540_1 s_141aa3d70_1
#define s_143c83d90_1 s_141aa3d70_1
#define s_143c83540_35 s_1431b2160_0
#define s_143c83350_33 s_14000bb80_33
#define s_143c83540_32 s_140001550_32
#define s_143c83540_37 s_1400065c0_32
#define s_143c83540_38 s_140003340_34
#define s_143c83540_39 s_1400705e0_33
#define s_143c83540_40 s_140001550_33
#define s_143c83540_41 s_14018d460_32
#define s_143c83540_43 s_1400705e0_33
#define s_143c83540_44 s_1400705e0_33
#define s_143c83540_45 s_1400705e0_33
#define s_144d9e2f0_0 s_1400525e0_35

struct s_143c83350_32 {
    uint8_t _pad_0x0[529];
    uint8_t f0x211_8;
    uint8_t _pad_0x212[1470];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c83350_32) == 2008, "");
struct s_143c83540_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c83540_36) == 16, "");
#define s_143c83540_46 class_146216120
#define s_143c83540_3 class_1466cb1e0
#define s_143c83df0_1 class_1466cb1e0

struct class_1463fa7c0;
struct s_14034bbb0_0;
struct s_141aa3d70_1;
struct s_1400016d0_33;
struct s_141aa3d70_1;
struct s_14034bbb0_0;
struct s_141aa3d70_1;
struct s_1400016d0_33;
struct s_141aa3d70_1;
struct s_1400525e0_35;

int8_t sub_143c83350(struct s_143c83350_0 *a1, uint32_t a2, struct s_143c83350_2 *a3, struct s_143c83350_3 *a4, uint64_t a5, uint64_t a6);
int8_t sub_143c834e0(struct s_143c834e0_0 *a1, struct class_1463fa7c0 *a2);
int32_t sub_143c83540(struct s_143c83540_0 *a1, struct s_143c83540_1 *a2, struct s_143c83540_2 *a3, struct class_1463fa7c0 *a4, uint64_t a5, uint32_t a6);
int32_t sub_143c83d90(struct s_144d9e2f0_0 *a1, struct s_143c83d90_1 *a2);
void sub_143c83df0(void *a1, struct class_1463fa7c0 *a2);

#ifdef __cplusplus
}
#endif
