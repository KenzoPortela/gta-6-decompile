#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453333f0_1 s_1405f5ac0_32
#define s_145333a50_0 s_1451f2080_0
#define s_1453333f0_2 s_140004ce0_1
#define s_1453333f0_16 s_14001b020_1
#define s_1453333f0_32 s_140880ac0_1
#define s_145333980_1 s_1453333f0_32
#define s_1453333f0_33 s_140004ce0_1
#define s_1453333f0_34 s_140001440_34
#define s_1453333f0_35 s_140001440_34
#define s_145333980_32 s_1424a6ad0_32
#define s_1451f2080_0 s_14000cce0_39

struct s_145333ac0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145333ac0_1) == 40, "");

struct s_1405f5ac0_32;
struct s_140004ce0_1;
struct s_140880ac0_1;
struct s_14000cce0_39;
struct s_145333ac0_1;

void sub_1453333f0(uint64_t a1, struct s_1453333f0_1 *a2, struct s_1453333f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_145333980(uint32_t a1, struct s_145333980_1 *a2, struct s_145333a50_0 *a3, void *a4, uint64_t a5);
void *sub_145333a50(struct s_145333a50_0 *a1, void *a2, int32_t a3);
uint64_t sub_145333ac0(void *a1, struct s_145333ac0_1 *a2);

#ifdef __cplusplus
}
#endif
