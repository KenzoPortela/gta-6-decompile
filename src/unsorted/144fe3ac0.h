#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fe3ac0_34 s_1400016d0_33
#define s_144fe3ac0_45 s_140830720_0
#define s_144fe3ac0_36 s_140db9190_48
#define s_144fe3ac0_37 s_140198c50_0
#define s_144fe3ac0_40 s_140003340_34
#define s_144fe3ac0_42 s_1408b8bd0_32
#define s_144fe3ac0_43 s_1400b3230_40
#define s_144fe3ac0_44 s_14001a900_33

struct s_144fe3ac0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe3ac0_32) == 16, "");
struct s_144fe3ac0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1044];
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe3ac0_33) == 1056, "");
struct s_144fe3ac0_39 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe3ac0_39) == 32, "");
struct s_144fe3ac0_41 {
    uint8_t _pad_0x0[192];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[704];
    union { uint32_t f0x384_32; float f0x384_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fe3ac0_41) == 904, "");
#define s_144fe3ac0_35 class_14653e240
#define s_144fe3ac0_38 class_14653e240

struct class_1463d1200;

extern uint32_t g_148f02a00;
extern uint32_t g_148f02a04;


#ifdef __cplusplus
}
#endif
