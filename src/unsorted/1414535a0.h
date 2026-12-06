#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414535a0_32 s_1400016d0_33
#define s_141453bd0_32 s_1400016d0_33
#define s_1414535a0_33 s_140001440_34
#define s_1414539d0_32 s_1414539d0_16
#define s_141453a60_32 s_140051d40_34
#define s_141453a60_33 s_140081150_36
#define s_141453ac0_32 s_140002320_36
#define s_141453ac0_33 s_14003d080_35
#define s_141453ac0_34 s_140002320_36
#define s_141453bd0_34 s_1403ed6b0_33
#define s_141453cf0_0 s_140050480_35
#define s_145091c60_0 s_140922140_0
#define s_14529f360_0 s_1403e5eb0_0

struct s_1414539d0_16 {
    uint8_t _pad_0x0[776];
    uint8_t f0x308_8;
    uint8_t _pad_0x309[71];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414539d0_16) == 852, "");
struct s_141453ac0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[300];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453ac0_0) == 306, "");
struct s_141453bd0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453bd0_33) == 5048, "");
#define s_1414539a0_1 class_1461bf888
#define s_1414535a0_0 class_1463ca1c0
#define s_141453bd0_0 class_146404bd0

struct class_146404bd0;
#define s_1414539a0_1 class_1461bf888
struct class_1461bf888;
struct s_141453ac0_0;
struct s_140050480_35;
#define s_145091c20_1 class_1461bf888
struct class_1461bf888;
struct s_140922140_0;
struct s_1403e5eb0_0;

int8_t sub_1414535a0(struct class_146404bd0 *a1);
void sub_141453960(struct s_14529f360_0 *a1);
void sub_1414539a0(struct s_14529f360_0 *a1, struct s_1414539a0_1 *a2);
void sub_1414539d0(struct s_145091c60_0 *a1, struct s_145091c20_1 *a2);
float sub_141453a00(uint8_t a1, uint32_t a2);
int32_t sub_141453a40(uint32_t a1);
int8_t sub_141453a60(struct s_141453ac0_0 *a1, uint32_t a2);
void *sub_141453ac0(struct s_141453ac0_0 *a1, uint32_t a2);
int32_t sub_141453bd0(struct class_146404bd0 *a1);
int32_t sub_141453cf0(struct s_141453cf0_0 *a1, void *a2, void *a3, int32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
