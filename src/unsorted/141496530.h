#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141496530_33 s_14001b020_1
#define s_141496530_34 s_140433900_32
#define s_141496660_0 s_14004cb50_0
#define s_1414966b0_33 s_14004cba0_33
#define s_1414966b0_34 s_14001b020_1
#define s_141496750_34 s_1400019e0_34

#define FD_SLOTS_class_14653e170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14653e170_vtbl { FD_SLOTS_class_14653e170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653e170_vtbl) == 32, "");
#define FD_FIELDS_class_14653e170 \
    uint64_t f0x8_64; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[27]; \
    uint64_t f0x2d_64; \
    uint8_t _pad_0x35[19]; \
    uint32_t f0x48_32; \
    uint8_t f0x4c_8;
struct class_14653e170 { union { struct class_14653e170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653e170 
#ifdef __cplusplus
struct class_14653e170 * ctor(); struct class_14653e170 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653e170) == 77, "");
struct s_1414966b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414966b0_0) == 16, "");
struct s_1414966b0_32 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414966b0_32) == 1184, "");
struct s_141496750_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496750_32) == 96, "");
struct s_141496750_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[380];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496750_33) == 392, "");
#define s_141496660_2 class_14653e170
#define s_141496530_32 class_146628a10

struct class_14653e170;
struct s_14004cb50_0;
#define s_141496660_2 class_14653e170
struct class_14653e170;
struct s_1414966b0_0;

extern const uint8_t g_14653e170[];

uint64_t sub_141496530(void *a1, uint64_t a2, uint32_t a3, struct class_14653e170 *a4);
uint64_t sub_141496660(struct s_141496660_0 *a1, uint64_t a2, struct s_141496660_2 *a3);
void sub_1414966b0(struct s_1414966b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
