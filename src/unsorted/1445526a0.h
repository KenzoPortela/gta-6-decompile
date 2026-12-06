#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445526a0_32 s_140001440_34
#define s_1445526a0_33 s_14049e000_0
#define s_144552960_1 s_140005030_32
#define s_144552a90_0 s_140001550_33

struct s_1445526a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445526a0_0) == 72, "");
struct s_144552960_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[232];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144552960_0) == 316, "");

struct s_1445526a0_0;
struct s_144552960_0;
struct s_140005030_32;
struct s_140001550_33;

uint64_t sub_1445526a0(struct s_1445526a0_0 *a1);
int32_t sub_144552960(struct s_144552960_0 *a1, struct s_144552960_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8);
uint64_t sub_144552a90(struct s_144552a90_0 *a1, uint64_t a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
