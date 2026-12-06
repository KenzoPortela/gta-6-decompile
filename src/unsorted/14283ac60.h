#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14283ac60_33 s_1400016d0_33
#define s_14283ac60_32 s_140001550_32
#define s_14283ac60_34 s_14048b700_50
#define s_14283ac60_35 s_140051d40_34
#define s_14283ac60_36 s_1400019e0_34
#define s_14283ac60_37 s_1400019e0_34
#define s_14283ac60_38 s_140003a10_33
#define s_14283ac60_39 s_14003eee0_32
#define s_14283ac60_40 s_14006c4f0_35
#define s_14283ac60_41 s_140003a10_33
#define s_14283ac60_42 s_140003a10_33
#define s_14283ac60_43 s_141648670_33
#define s_14283ac60_44 s_1403097b0_32
#define s_14283ac60_46 s_140003a10_33

struct s_14283ac60_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[396];
    uint32_t f0x3fc_32;
    uint8_t _pad_0x400[2060];
    uint32_t f0xc0c_32;
    uint8_t _pad_0xc10[858];
    uint8_t f0xf6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283ac60_0) == 3947, "");
struct s_14283ac60_16 {
    uint8_t _pad_0x0[5579];
    uint8_t f0x15cb_8;
    uint8_t _pad_0x15cc[356];
    uint32_t f0x1730_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283ac60_16) == 5940, "");
struct s_14283ac60_45 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[5570];
    uint8_t f0x15cb_8;
    uint8_t _pad_0x15cc[356];
    uint32_t f0x1730_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14283ac60_45) == 5940, "");

struct s_14283ac60_0;

void sub_14283ac60(struct s_14283ac60_0 *a1);

#ifdef __cplusplus
}
#endif
