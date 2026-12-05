#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a40500_32 s_1400016d0_33
#define s_141a40500_3 s_1402529b0_3
#define s_141a40500_33 s_1418f0500_34
#define s_141a40500_35 s_1400065c0_32
#define s_141a40500_36 s_140004220_32
#define s_141a40500_37 s_141896810_32
#define s_141a40500_39 s_1400065c0_32
#define s_141a40500_40 s_140004220_32

struct s_141a40500_1 {
    uint8_t _pad_0x0[5568];
    union { uint32_t f0x15c0_32; float f0x15c0_f32; };
    union { uint32_t f0x15c4_32; float f0x15c4_f32; };
    uint8_t _pad_0x15c8[32];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[1];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a40500_1) == 6160, "");
struct s_141a40500_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a40500_34) == 16, "");
struct s_141a40500_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a40500_38) == 16, "");

struct s_141a40500_1;
struct s_1402529b0_3;

void class_14667a060__vf5(uint64_t a1, struct s_141a40500_1 *a2, uint64_t a3, struct s_141a40500_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
