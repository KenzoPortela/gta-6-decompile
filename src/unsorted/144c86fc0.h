#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c87070_1 s_14023cbc0_0
#define s_144c875c0_33 s_144c86fc0_32
#define s_144c87150_32 s_1400535c0_34
#define s_144c873f0_32 s_14023f840_35
#define s_144c873f0_33 s_140002320_36
#define s_144c875c0_32 s_140001550_32
#define s_144c875c0_35 s_140003a10_33

struct s_144c86fc0_32 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
    uint8_t f0xc2_8;
    uint8_t _pad_0xc3[5];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c86fc0_32) == 208, "");
struct s_144c875c0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[36];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c875c0_34) == 76, "");
struct s_144c875c0_36 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[1];
    uint8_t f0x18d_8;
    uint8_t _pad_0x18e[25];
    uint8_t f0x1a7_8;
    uint8_t _pad_0x1a8[1];
    uint8_t f0x1a9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c875c0_36) == 426, "");
#define s_144c87150_0 class_1467006d0
#define s_144c874f0_0 class_1467006d0
#define s_144c875c0_0 class_1467006d0

struct class_1467006d0;
struct s_14023cbc0_0;
#define s_145100c20_0 class_1463cda20
struct class_1463cda20;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

extern uint64_t g_14aaf4070;

void sub_144c87140(void);
void sub_144c87150(struct class_1467006d0 *a1);
void *sub_144c873f0(void *a1, struct s_1453588a0_0 *a2, uint32_t a3);
void sub_144c87490(void *a1, struct s_1453588a0_0 *a2, void *a3, int32_t a4);
void sub_144c874f0(struct class_1467006d0 *a1, uint32_t a2);
void sub_144c875c0(struct class_1467006d0 *a1);
void sub_144c87990(struct s_145100c20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
