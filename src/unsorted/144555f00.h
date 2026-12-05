#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144555f30_0 s_1400016d0_33
#define s_1445561c0_0 s_1400016d0_33
#define s_144556020_34 s_1400b2010_0
#define s_144556280_34 s_1400b2010_0
#define s_144556020_33 s_14018e5b0_0
#define s_144556280_33 s_14018e5b0_0
#define s_144556020_35 s_1401a30f0_1
#define s_144556280_35 s_1401a30f0_1
#define s_144555f30_32 s_1400019e0_34
#define s_144556020_32 s_140001440_34
#define s_1445561c0_32 s_1400019e0_34
#define s_144556280_32 s_140001440_34
#define s_1445563d0_32 s_140244da0_34

struct s_144556020_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556020_0) == 24, "");
struct s_144556280_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144556280_0) == 16, "");

struct s_1400016d0_33;
struct s_144556020_0;
struct s_1400016d0_33;
struct s_144556280_0;

uint64_t sub_144555f00(void *a1);
void sub_144555f30(struct s_144555f30_0 *a1, float a2, float a3);
void sub_144556020(struct s_144556020_0 *a1);
void sub_1445561c0(struct s_1445561c0_0 *a1);
void sub_144556280(struct s_144556280_0 *a1);
void sub_1445563d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
