#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee4920_37 s_1400016d0_33
#define s_142ee4920_36 s_1400b2bd0_32
#define s_142ee4920_40 s_1400b2bd0_32
#define s_142ee4920_41 s_1400b2bd0_32
#define s_142ee4920_1 s_141819a70_1
#define s_142ee4c60_2 s_141819a70_1
#define s_142ee4920_32 s_140001550_32
#define s_142ee4920_33 s_140049890_33
#define s_142ee4920_35 s_1401d85a0_34
#define s_142ee4920_39 s_1401d85a0_34
#define s_142ee4920_42 s_140003a10_33
#define s_142ee4920_43 s_140003a10_33
#define s_142ee4920_44 s_140066da0_32
#define s_142ee4920_47 s_1400b1780_35
#define s_142ee4920_48 s_140532810_1
#define s_142ee4c60_3 s_14006be10_32
#define s_142ee4c60_32 s_140001550_32
#define s_142ee4c60_35 s_140003a10_33
#define s_142ee4c60_36 s_140003a10_33
#define s_142ee4c60_37 s_1400019e0_34
#define s_142ee4ff0_32 s_140001550_32
#define s_142ee4ff0_33 s_140115030_32
#define s_142ee4ff0_35 s_140003a10_33
#define s_142ee4ff0_36 s_140003fc0_33
#define s_142ee4ff0_37 s_14003aff0_32

struct s_142ee4920_34 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4920_34) == 48, "");
struct s_142ee4920_38 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[272];
    uint32_t f0x2020_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4920_38) == 8228, "");
struct s_142ee4920_45 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4920_45) == 416, "");
struct s_142ee4920_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4920_46) == 24, "");
struct s_142ee4ff0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4ff0_34) == 48, "");
#define s_142ee4c60_34 class_146393b60
#define s_142ee4c60_33 class_146396a60
#define s_142ee4920_0 class_146396d00
#define s_142ee4c60_0 class_146396d00
#define s_142ee4ff0_0 class_146396d00

#define s_141794d60_0 class_146396d00
struct class_146396d00;
#define s_141794d60_2 class_146396a60
struct class_146396a60;
#define s_142ee4920_0 class_146396d00
struct class_146396d00;
struct s_141819a70_1;
#define s_142ee4c60_0 class_146396d00
struct class_146396d00;
struct s_141819a70_1;
struct s_14006be10_32;
#define s_142ee4ff0_0 class_146396d00
struct class_146396d00;

int8_t sub_142ee4920(struct s_142ee4920_0 *a1, struct s_142ee4920_1 *a2, void *a3);
void sub_142ee4c60(struct s_142ee4c60_0 *a1, void *a2, struct s_142ee4c60_2 *a3, struct s_142ee4c60_3 *a4);
void sub_142ee4ff0(struct s_142ee4ff0_0 *a1, void *a2, uint32_t a3, int64_t a4, uint32_t a5);
void sub_142ee50d0(void *a1);
void sub_142ee5110(struct s_141794d60_0 *a1, void *a2, struct s_141794d60_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
