#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141986fb0_32 s_140001550_32
#define s_141986fb0_33 s_140003a10_33
#define s_141986fb0_34 s_14022a9b0_35
#define s_141986fb0_35 s_140bd1720_32
#define s_141986fb0_36 s_140001340_34
#define s_141986fb0_38 s_140001550_33
#define s_141987110_32 s_140050480_35
#define s_141987110_33 s_140007210_32
#define s_141987170_32 s_14001a900_38
#define s_141987170_36 s_141987170_35

struct s_141986f10_33 {
    uint8_t _pad_0x0[551];
    uint8_t f0x227_8;
    uint8_t _pad_0x228[1756];
    uint32_t f0x904_32;
    uint8_t _pad_0x908[625];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986f10_33) == 2938, "");
struct s_141986fb0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141986fb0_37) == 48, "");
struct s_141987170_35 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[8];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141987170_35) == 104, "");
#define s_141986f10_32 class_1462e6510
#define s_141986fb0_0 class_1462e6510
#define s_141987170_33 class_1462e6510
#define s_141986f10_0 class_146651b80
#define s_141987170_0 class_146651b80
#define s_141987170_34 class_14667eb80

struct class_146651b80;
#define s_141986fb0_0 class_1462e6510
struct class_1462e6510;

extern uint32_t g_149e39058;

void sub_141986f10(struct class_146651b80 *a1);
int32_t sub_141986fb0(struct s_141986fb0_0 *a1);
int8_t sub_141987110(uint32_t a1, uint8_t a2);
void sub_141987170(struct class_146651b80 *a1);

#ifdef __cplusplus
}
#endif
