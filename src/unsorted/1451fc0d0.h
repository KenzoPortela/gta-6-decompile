#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fc0d0_32 s_1451fc0d0_16
#define s_1451fc140_2 s_1451fc0d0_16
#define s_1451fc140_32 s_1400699b0_34
#define s_1451fc140_33 s_140040120_33
#define s_1451fc140_34 s_140040120_33
#define s_1451fc140_35 s_140040120_33
#define s_1451fc140_36 s_140040120_33
#define s_1451fc140_37 s_140446940_37
#define s_1451fc140_39 s_140007210_32
#define s_1451fc140_40 s_140446940_37
#define s_1451fc140_42 s_140007210_32
#define s_1451fc140_43 s_140446940_37
#define s_1451fc140_45 s_140007210_32
#define s_1451fc140_46 s_140446940_37
#define s_1451fc140_48 s_140007210_32

struct s_1451fc0d0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc0d0_16) == 165, "");
struct s_1451fc140_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc140_1) == 112, "");
struct s_1451fc140_3 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[92];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc140_3) == 128, "");
struct s_1451fc140_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc140_38) == 72, "");
struct s_1451fc140_41 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc140_41) == 72, "");
struct s_1451fc140_44 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc140_44) == 72, "");
struct s_1451fc140_47 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fc140_47) == 72, "");

#define s_144e55330_0 class_14646d6d0
struct class_14646d6d0;
struct s_1451fc140_1;
struct s_1451fc0d0_16;
struct s_1451fc140_3;

void sub_1451fc0d0(struct s_144e55330_0 *a1, uint32_t a2, uint32_t a3, struct s_1451fc140_1 *a4, uint64_t a5);
void sub_1451fc140(uint32_t a1, struct s_1451fc140_1 *a2, struct s_1451fc140_2 *a3, struct s_1451fc140_3 *a4);

#ifdef __cplusplus
}
#endif
