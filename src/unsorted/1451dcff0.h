#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451dcff0_0 s_140047220_0
#define s_1451dcff0_32 s_140047380_32
#define s_1451de780_1 s_140047380_32
#define s_1451e0810_0 s_14027aab0_0
#define s_1451de620_0 s_145151c90_32
#define s_1451de6a0_1 s_140008a30_3
#define s_1451de6a0_2 s_140008a30_3
#define s_1451de780_0 s_14005d3e0_0
#define s_1451de9b0_32 s_140007210_32
#define s_1451de9b0_33 s_140007210_32
#define s_1451de9b0_34 s_140007210_32
#define s_1451de9b0_35 s_140007210_32
#define s_1451de9b0_36 s_140007210_32
#define s_1451de9b0_37 s_140007210_32
#define s_1451de9b0_38 s_140007210_32
#define s_1451de9b0_39 s_140007210_32
#define s_1451de9b0_40 s_140007210_32
#define s_1451df030_0 s_145151c90_32
#define s_1451df0c0_33 s_14023cc30_33
#define s_1451df0c0_34 s_14018ce40_0
#define s_1451df0c0_35 s_1406e80b0_32
#define s_1451df0c0_36 s_1451df0c0_32
#define s_1451df0c0_37 s_14023cc30_33
#define s_1451df0c0_38 s_14018ce40_0
#define s_1451df0c0_39 s_1406e80b0_32
#define s_1451df0c0_40 s_1451df0c0_32
#define s_1451df0c0_41 s_14023cc30_33
#define s_1451df0c0_42 s_14018ce40_0
#define s_1451df0c0_43 s_1406e80b0_32
#define s_1451df0c0_44 s_1451df0c0_32
#define s_1451df0c0_45 s_14018ce40_0
#define s_1451df0c0_46 s_1406e80b0_32
#define s_14027c690_1 s_14027aab0_32

struct s_1451de780_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451de780_2) == 40, "");
struct s_1451de9b0_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451de9b0_0) == 40, "");
struct s_1451df0c0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451df0c0_32) == 96, "");
#define s_1451df0c0_0 class_14638dbe0

struct s_14027aab0_32;
struct s_140047220_0;
struct s_145151c90_32;
struct s_140008a30_3;
struct s_140008a30_3;
struct s_14005d3e0_0;
struct s_140047380_32;
struct s_1451de780_2;
struct s_1451de9b0_0;
struct s_145151c90_32;
#define s_1451df0c0_0 class_14638dbe0
struct class_14638dbe0;
struct s_14027aab0_0;

extern const uint8_t g_146753f98[];
extern uint32_t g_147ecba5c;
extern uint32_t g_147ed03dc;
extern uint32_t g_147ed03fc;

void sub_1451dcff0(struct s_1451dcff0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_1451de620(struct s_1451de620_0 *a1, uint64_t a2, uint64_t a3);
void sub_1451de6a0(float a1, struct s_1451de6a0_1 *a2, struct s_1451de6a0_2 *a3, void *a4);
void sub_1451de780(struct s_1451de780_0 *a1, struct s_1451de780_1 *a2, struct s_1451de780_2 *a3);
void sub_1451de9b0(struct s_1451de9b0_0 *a1, uint64_t a2);
float sub_1451df030(struct s_1451df030_0 *a1, uint64_t a2, uint64_t a3);
void sub_1451df0c0(struct s_1451df0c0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1451e0780(void *a1, void *a2, uint64_t a3);
void sub_1451e0810(struct s_1451e0810_0 *a1, struct s_14027c690_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
