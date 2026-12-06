#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da1860_0 s_140004ce0_1
#define s_142da18f0_1 s_140001440_32
#define s_142da18f0_16 s_140003340_34
#define s_1458bdd00_0 s_142da1860_0

struct s_142da1860_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1860_32) == 40, "");

struct class_146377920;
struct s_140004ce0_1;
struct s_140001440_32;
struct s_140003340_34;
struct s_140004ce0_1;

uint64_t sub_142da1860(struct s_142da1860_0 *a1, struct s_142da18f0_1 *a2);
struct s_142da18f0_16 *sub_142da18f0(struct s_1458bdd00_0 *a1, struct s_142da18f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
