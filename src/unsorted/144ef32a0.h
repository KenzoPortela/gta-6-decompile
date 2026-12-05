#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ef32a0_0 s_1400016d0_33
#define s_144ef32a0_32 s_140001550_32
#define s_144ef32a0_33 s_1401338a0_32
#define s_144ef32a0_34 s_1412c4d70_33
#define s_144ef32a0_36 s_140036ff0_33
#define s_144ef32a0_37 s_140003a10_33
#define s_144ef32a0_38 s_14001a000_35
#define s_144ef32a0_39 s_140003a10_33
#define s_144ef32a0_40 s_140166af0_54
#define s_144ef3540_33 s_1402d07b0_32

struct s_144ef32a0_35 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef32a0_35) == 376, "");
struct s_144ef3540_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[196];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[110];
    uint8_t f0x15e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef3540_0) == 351, "");
struct s_144ef3540_32 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[51];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef3540_32) == 92, "");

struct s_140080290_0;
struct s_1400016d0_33;
struct s_144ef3540_0;

int32_t sub_144ef32a0(struct s_144ef32a0_0 *a1, void *a2);
int32_t sub_144ef3500(struct s_140080290_0 *a1, uint32_t a2);
void sub_144ef3540(struct s_144ef3540_0 *a1, float a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
