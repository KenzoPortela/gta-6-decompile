#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e35ec0_34 s_14004c170_33
#define s_144e36710_32 s_14004c170_33
#define s_144e363d0_32 s_140264220_34
#define s_144e368f0_0 s_140264220_34
#define s_144e363d0_33 s_140264220_35
#define s_144e36e50_0 s_14052fd70_32
#define s_144e35ec0_33 s_1400921b0_37
#define s_144e363d0_34 s_140014c20_0
#define s_144e368f0_3 s_140118050_0
#define s_144e36990_32 s_140f2ad50_32
#define s_144e36e60_32 s_14017f470_34
#define s_144e36e60_34 s_14003aff0_32

struct s_144e35ec0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e35ec0_0) == 64, "");
struct s_144e35ec0_35 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e35ec0_35) == 41, "");
struct s_144e363d0_1 {
    uint8_t _pad_0x0[692];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[1960];
    uint64_t f0xa60_64;
    uint64_t f0xa68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e363d0_1) == 2672, "");
struct s_144e36e60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e36e60_33) == 44, "");
struct s_144e36e60_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e36e60_35) == 24, "");
#define s_144e35ec0_32 class_1466d0d20
#define s_144e363d0_0 class_1466d0d20
#define s_144e36710_0 class_1466d0d20
#define s_144e368f0_32 class_1466d1380
#define s_144e36990_1 class_1466d1380

struct s_144e35ec0_0;
#define s_144e363d0_0 class_1466d0d20
struct class_1466d0d20;
struct s_144e363d0_1;
#define s_144e36710_0 class_1466d0d20
struct class_1466d0d20;
struct s_140264220_34;
struct s_140118050_0;
#define s_144e36990_1 class_1466d1380
struct class_1466d1380;
struct s_14052fd70_32;

void sub_144e35ec0(struct s_144e35ec0_0 *a1, void *a2, void *a3);
uint64_t sub_144e363d0(struct s_144e363d0_0 *a1, struct s_144e363d0_1 *a2, void *a3, void *a4);
void sub_144e366a0(void *a1, struct s_144e36990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_144e36710(struct s_144e36710_0 *a1, void *a2, void *a3);
uint64_t sub_144e368f0(struct s_144e368f0_0 *a1, void *a2, uint16_t a3, struct s_144e368f0_3 *a4, uint64_t a5);
int8_t sub_144e36990(void *a1, struct s_144e36990_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_144e36e50(struct s_144e36e50_0 *a1);
uint64_t sub_144e36e60(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
