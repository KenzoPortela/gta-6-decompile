#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d7aaa0_32 s_1405e53a0_0
#define s_141d7af70_36 s_1405e53a0_0
#define s_141d7a880_32 s_14113da50_34
#define s_141d7aaa0_33 s_14113da50_34
#define s_141d7aaa0_34 s_1401af780_32
#define s_141d7af70_33 s_1400dddc0_37
#define s_141d7af70_38 s_141d7af70_35

struct s_141d7af70_32 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[36];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d7af70_32) == 160, "");
struct s_141d7af70_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d7af70_34) == 52, "");
struct s_141d7af70_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[11044];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[236];
    uint32_t f0x2c48_32;
    uint8_t _pad_0x2c4c[34294];
    uint8_t f0xb242_8;
    uint8_t _pad_0xb243[49];
    uint8_t f0xb274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d7af70_35) == 45685, "");
struct s_141d7af70_37 {
    uint8_t _pad_0x0[24896];
    uint64_t f0x6140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d7af70_37) == 24904, "");
#define s_141d7a880_0 class_14652df90
#define s_141d7aaa0_0 class_14652df90
#define s_141d7af70_0 class_14652df90

struct class_14652df90;

extern const uint8_t g_14652df58[];
extern const uint8_t g_14652df5c[];
extern const uint8_t g_14652df68[];
extern const uint8_t g_146673198[];

uint64_t sub_141d7a880(struct class_14652df90 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_141d7aaa0(struct class_14652df90 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_141d7af70(struct class_14652df90 *a1);

#ifdef __cplusplus
}
#endif
