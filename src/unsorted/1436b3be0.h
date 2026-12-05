#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436b3be0_32 s_1400016d0_33
#define s_1436b3be0_1 s_1401013c0_1
#define s_1436b3be0_33 s_1401f16c0_32
#define s_1436b3be0_38 s_142fec540_0
#define s_1436b3be0_34 s_140430870_37
#define s_1436b3be0_36 s_14000b5b0_33
#define s_1436b3be0_37 s_14006bd80_33
#define s_1436b3be0_39 s_140001440_34
#define s_1436b3be0_40 s_14036aec0_32
#define s_1436b3be0_41 s_14050cb80_32
#define s_1436b3be0_43 s_140066da0_33

struct s_1436b3be0_35 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[211];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b3be0_35) == 352, "");
struct s_1436b3be0_42 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[38];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436b3be0_42) == 63, "");
#define s_1436b3be0_0 class_1464b1d60

struct class_146488ca0;
struct s_1401013c0_1;

int32_t sub_1436b3be0(struct class_146488ca0 *a1, struct s_1436b3be0_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
