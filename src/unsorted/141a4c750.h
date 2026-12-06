#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4c750_0 s_1400016d0_33
#define s_141a4c750_41 s_1400016d0_33
#define s_141a4c750_33 s_1400b2bd0_32
#define s_141a4c750_34 s_1400b2bd0_32
#define s_141a4c750_35 s_1400b2bd0_32
#define s_141a4c750_36 s_140116260_33
#define s_141a4c750_37 s_140003730_35
#define s_141a4c750_38 s_140002320_36
#define s_141a4c750_39 s_14003aff0_32
#define s_141a4c750_40 s_1400019e0_34
#define s_141a4c750_42 s_1400019e0_34
#define s_141a4c750_44 s_14003aff0_32
#define s_141a4c750_45 s_1400019e0_34

struct s_141a4c750_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5188];
    uint8_t f0x1454_8;
    uint8_t _pad_0x1455[3];
    uint64_t f0x1458_64;
    uint32_t f0x1460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4c750_32) == 5220, "");
struct s_141a4c750_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4c750_43) == 48, "");
#define s_141a4c750_2 class_146396a60

#define s_1408fa560_1 class_146393b60
struct class_146393b60;
struct s_1400016d0_33;
#define s_141a4c750_2 class_146396a60
struct class_146396a60;

int32_t sub_141a4c750(struct s_141a4c750_0 *a1, struct s_1408fa560_1 *a2, struct s_141a4c750_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
