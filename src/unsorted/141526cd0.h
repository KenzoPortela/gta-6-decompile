#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141526e00_2 s_140461da0_0
#define s_141527120_0 s_140461da0_0
#define s_141526cd0_33 s_14001b020_1
#define s_141526cd0_34 s_1401d04d0_58
#define s_141526e00_0 s_14004cb50_0
#define s_141526e50_33 s_14004cba0_33
#define s_141526e50_34 s_14001b020_1
#define s_141526ea0_32 s_140001550_32
#define s_141526ea0_33 s_140003a10_33
#define s_141526ea0_34 s_140003fc0_33
#define s_141526ea0_35 s_140003a10_33
#define s_141526ea0_36 s_14000bb80_34
#define s_141527120_32 s_140049ac0_32
#define s_141527120_33 s_14004a9e0_33
#define s_141527120_34 s_140047cc0_0
#define s_141527120_35 s_14004a9e0_33
#define s_141527120_36 s_14002e3c0_35
#define s_141527120_37 s_14047bc20_34
#define s_141527120_38 s_14014b5c0_32
#define s_141527120_39 s_1408a7ca0_0

#define FD_FIELDS_class_146544aa0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[48]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[23]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[72]; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[32]; \
            uint64_t f0xd8_64; \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t _pad_0xe5[11]; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[24]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint8_t _pad_0x118[1512]; \
            uint32_t f0x700_32; \
            uint8_t _pad_0x704[12]; \
            uint32_t f0x710_32; \
            uint8_t _pad_0x714[4]; \
            uint64_t f0x718_64;  \
            uint8_t _pad_0x720[48]; \
            uint64_t f0x750_64; \
            uint8_t _pad_0x758[512]; \
            uint32_t f0x958_32; \
            uint8_t _pad_0x95c[4]; \
            uint32_t f0x960_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[173]; \
            uint64_t f0xb5_64; \
            uint8_t _pad1_0xbd[83]; \
            uint64_t f0x110_64; \
        }; \
    };
struct class_146544aa0 { union { struct class_146544aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544aa0 
#ifdef __cplusplus
struct class_146544aa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544aa0) == 2404, "");
struct s_141526e50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141526e50_0) == 16, "");
struct s_141526e50_32 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141526e50_32) == 1632, "");
#define s_141526cd0_32 class_146628a10

struct class_146544aa0;
struct s_14004cb50_0;
struct s_140461da0_0;
struct s_141526e50_0;
struct s_140461da0_0;

extern const uint8_t g_146544aa0[];

uint64_t sub_141526cd0(void *a1, uint64_t a2, uint32_t a3, struct class_146544aa0 *a4);
void sub_141526e00(struct s_141526e00_0 *a1, uint64_t a2, struct s_141526e00_2 *a3);
void sub_141526e50(struct s_141526e50_0 *a1, uint64_t a2);
void class_146544aa0__vf1_off1(struct s_141527120_0 *a1);

#ifdef __cplusplus
}
#endif
