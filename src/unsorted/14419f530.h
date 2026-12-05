#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14419f870_32 s_14419f530_32
#define s_14419fa50_0 s_14419f530_32
#define s_14419f530_34 s_14013ffb0_0
#define s_14419f790_32 s_14003d350_38
#define s_14419f790_33 s_14003d350_38

struct s_14419f530_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
    uint8_t _pad_0xfb[469];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[48];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419f530_32) == 10822, "");
struct s_14419f530_33 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[28];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419f530_33) == 76, "");
struct s_14419f870_33 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419f870_33) == 960, "");
struct s_14419f870_34 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419f870_34) == 90, "");
#define s_14419fae0_0 class_1465b12d0

struct class_1465b12d0;
struct s_14419f530_32;

int32_t sub_14419fa50(struct s_14419fa50_0 *a1);
int8_t sub_14419fa90(struct class_1465b12d0 *a1, uint32_t a2, uint32_t a3);
void sub_14419fae0(struct class_1465b12d0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
