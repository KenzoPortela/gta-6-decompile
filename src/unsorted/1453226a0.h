#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145322c60_32 s_14002cd70_0
#define s_145322c60_33 s_140038650_32
#define s_145322af0_0 s_140233fd0_0
#define s_1453227d0_33 s_143befe00_2
#define s_1453227d0_34 s_1402c6290_65
#define s_145323240_32 s_140001550_32
#define s_145323240_33 s_14002dab0_33
#define s_145323240_36 s_1401184e0_32
#define s_145323240_37 s_140003a10_33
#define s_145323240_38 s_1400095e0_35
#define s_145323240_39 s_1400955c0_34
#define s_145323240_40 s_14185f3c0_33
#define s_145323240_41 s_140003a10_33
#define s_145323240_42 s_140038110_0
#define s_145323240_43 s_140003a10_33

struct s_145322780_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145322780_32) == 25, "");
struct s_145322780_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145322780_33) == 100, "");
struct s_1453227d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453227d0_32) == 25, "");
struct s_145323240_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[242];
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145323240_34) == 312, "");
struct s_145323240_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145323240_35) == 176, "");
#define s_145323240_0 class_146622660
#define s_145322890_0 class_14667ae50
#define s_145322af0_32 class_14667ae50

struct class_146622660;
struct class_14667ad00;
struct class_14667ae50;
struct class_14667cf40;
#define s_145322890_0 class_14667ae50
struct class_14667ae50;
struct s_140233fd0_0;

uint64_t class_146622660__vf11(struct class_146622660 *self, void *a2);
void sub_145322890(struct s_145322890_0 *a1, void *a2);
void *class_14667ae50__vf1(struct class_14667ae50 *self, void *a2, void *a3, void *a4, uint64_t a5);
void sub_145322af0(struct s_145322af0_0 *a1);
void *class_14667ae50__vf4(struct class_14667ae50 *self, void *a2);
void *class_14667cf40__vf4(struct class_14667cf40 *self, void *a2);
uint64_t class_146622660__vf12(struct class_146622660 *self, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
