#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c94a40_35 s_1400016d0_33
#define s_143c94a40_45 s_14002cd70_0
#define s_143c94a40_1 s_143c94590_1
#define s_143c94590_32 s_1400dd220_37
#define s_143c94590_33 s_14000bb80_34
#define s_143c94590_35 s_1402e61b0_35
#define s_143c94a40_33 s_1400095a0_32
#define s_143c94a40_34 s_1400cb1a0_38
#define s_143c94a40_37 s_140b75570_39
#define s_143c94a40_39 s_14014ede0_38
#define s_143c94a40_40 s_140564150_39
#define s_143c94a40_41 s_1400095a0_32
#define s_143c94a40_42 s_1400535c0_34
#define s_143c94a40_44 s_140006c10_32
#define s_143c94a40_48 s_140001440_32
#define s_143c94a40_50 s_14003aff0_32
#define s_143c94a40_51 s_1400095a0_32
#define s_143c94a40_54 s_14048b700_65
#define s_143c94a40_55 s_1400095a0_32
#define s_1444560b0_0 s_14002cd70_0

struct s_143c94590_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94590_1) == 37, "");
struct s_143c94590_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94590_34) == 24, "");
struct s_143c94a40_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_36) == 48, "");
struct s_143c94a40_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_38) == 92, "");
struct s_143c94a40_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_43) == 24, "");
struct s_143c94a40_46 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_46) == 129, "");
struct s_143c94a40_47 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[204];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_47) == 242, "");
struct s_143c94a40_49 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_49) == 72, "");
struct s_143c94a40_52 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_52) == 16, "");
struct s_143c94a40_53 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c94a40_53) == 40, "");
#define s_143c94a40_32 class_14653e240

struct s_143c94590_1;
struct s_143c94590_1;
struct s_14002cd70_0;

extern uint32_t g_1492dd260;

int32_t sub_143c94590(uint64_t a1, struct s_143c94590_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6);
void sub_143c94a10(struct s_1444560b0_0 *a1, void *a2, void *a3);
int8_t sub_143c94a40(uint64_t a1, struct s_143c94a40_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
