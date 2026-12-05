#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bdcfd0_1 s_1400016d0_33
#define s_141bdcfd0_32 s_1400019e0_34
#define s_141bdcfd0_34 s_1400019e0_34
#define s_141bdd150_32 s_1400095e0_32
#define s_141bdd150_33 s_1400065c0_32
#define s_141bdd1a0_32 s_140001440_34
#define s_140872980_1 s_1400016d0_33

struct s_141bdcfd0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[33];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdcfd0_33) == 50, "");
struct s_141bdd150_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdd150_0) == 48, "");
struct s_141bdd670_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdd670_32) == 50, "");
struct s_141bdd670_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bdd670_33) == 42, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141bdd150_0;

extern uint16_t g_149096d08;

void sub_141bdcfd0(struct s_140872980_1 *a1, struct s_141bdcfd0_1 *a2, void *a3, void *a4, uint8_t a5);
int8_t sub_141bdd150(struct s_141bdd150_0 *a1);
void sub_141bdd1a0(void *a1);
void sub_141bdd670(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
