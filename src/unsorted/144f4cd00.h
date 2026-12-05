#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4cd00_33 s_140071dc0_0
#define s_144f4cd00_32 s_140090d20_32
#define s_144f4d110_0 s_1400bd4c0_0
#define s_144f4cd00_34 s_140189850_0
#define s_144f4cfc0_1 s_1400095e0_32
#define s_144f4cfc0_35 s_1400e0280_47
#define s_144f4d090_32 s_1400bf940_32
#define s_144f4d190_2 s_1400095e0_32
#define s_144f4d190_32 s_144ea8750_33
#define s_1400bd4c0_0 s_1400095e0_32

struct s_144f4cfc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4cfc0_32) == 24, "");
struct s_144f4cfc0_33 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4cfc0_33) == 8, "");
struct s_144f4cfc0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4cfc0_34) == 24, "");
struct s_144f4cfc0_36 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4cfc0_36) == 80, "");
struct s_144f4d090_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4d090_1) == 92, "");
struct s_144f4d090_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4d090_2) == 88, "");
#define s_144f4cd00_0 class_14652ba50

#define s_144f4cd00_0 class_14652ba50
struct class_14652ba50;
struct s_1400095e0_32;
struct s_144f4d090_1;
struct s_144f4d090_2;
struct s_1400095e0_32;
struct s_1400095e0_32;

void sub_144f4cd00(struct s_144f4cd00_0 *a1);
int32_t sub_144f4cfc0(void *a1, struct s_144f4cfc0_1 *a2, uint32_t a3, void *a4);
int8_t sub_144f4d090(uint64_t a1, struct s_144f4d090_1 *a2, struct s_144f4d090_2 *a3, uint64_t a4);
uint64_t sub_144f4d110(struct s_144f4d110_0 *a1);
int32_t sub_144f4d190(uint32_t a1, uint32_t a2, struct s_144f4d190_2 *a3);

#ifdef __cplusplus
}
#endif
