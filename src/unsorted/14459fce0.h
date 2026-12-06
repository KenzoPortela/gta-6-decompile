#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14459fd50_32 s_1407d4d30_32
#define s_14459fd50_1 s_144596870_0
#define s_1445a02e0_0 s_14459fd50_33
#define s_1445a0450_0 s_14459fd50_33
#define s_14459fd50_34 s_1407d6e00_37
#define s_1445a01e0_0 s_1401ca7b0_38
#define s_1445a04e0_1 s_140008a30_3
#define s_1445a0520_0 s_1401ca7b0_38
#define s_1453d60d0_0 s_1407d4d30_32

struct s_14459fd50_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14459fd50_33) == 58, "");
struct s_1445a0520_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445a0520_32) == 40, "");

struct class_1466375f0;
struct s_144596870_0;
struct s_1401ca7b0_38;
struct s_14459fd50_33;
struct s_14459fd50_33;
struct s_140008a30_3;
struct s_1401ca7b0_38;
struct s_1407d4d30_32;

extern const uint8_t g_1466375f0[];

void sub_14459fd50(struct class_1466375f0 *a1, struct s_14459fd50_1 *a2, uint32_t a3);
struct s_1445a0450_0 *sub_1445a01e0(struct s_1445a01e0_0 *a1);
void sub_1445a02e0(struct s_1445a02e0_0 *a1, struct s_1453d60d0_0 *a2, uint64_t a3, uint32_t a4, uint32_t a5);
float sub_1445a0430(void *a1, uint64_t a2);
struct s_1445a0450_0 *sub_1445a0450(struct s_1445a0450_0 *a1);
int32_t class_1466375f0__vf2(void);
void sub_1445a0520(struct s_1445a0520_0 *a1);

#ifdef __cplusplus
}
#endif
