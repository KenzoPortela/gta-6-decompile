#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144357f00_32 s_14001de10_33
#define s_144357f00_33 s_14039dc10_71
#define s_144357f00_34 s_14039dc10_72
#define s_144357f00_35 s_140051bc0_1
#define s_144357f00_36 s_140051bc0_1
#define s_144357f00_38 s_14001de10_33
#define s_144357f00_39 s_14001bfc0_32
#define s_144357f00_40 s_1401a8010_41
#define s_144357f00_42 s_14001de10_33
#define s_144357f00_43 s_14001bfc0_32
#define s_144357f00_44 s_140051bc0_1
#define s_144357f00_46 s_14001de10_33
#define s_144357f00_47 s_14001bfc0_32
#define s_1443589b0_1 s_1443589b0_0

struct s_144357f00_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[1];
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144357f00_2) == 59, "");
struct s_144357f00_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144357f00_37) == 15160, "");
struct s_144357f00_41 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144357f00_41) == 15160, "");
struct s_144357f00_45 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144357f00_45) == 15160, "");
struct s_1443589b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443589b0_0) == 40, "");

struct class_1466998a0;
struct s_144357f00_2;
struct s_1443589b0_0;
struct s_1443589b0_0;

int8_t sub_144357f00(struct class_1466998a0 *a1, uint32_t a2, struct s_144357f00_2 *a3, void *a4);
void sub_1443589b0(struct s_1443589b0_0 *a1, struct s_1443589b0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
