#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144223dc0_1 s_140003fc0_0
#define s_144223dc0_32 s_140001440_32
#define s_144223dc0_33 s_140007210_32
#define s_144223dc0_34 s_14007cb10_32
#define s_144223dc0_35 s_14003eee0_32
#define s_144223f00_1 s_140003340_34

struct s_144223d90_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144223d90_0) == 188, "");
struct s_144223dc0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144223dc0_0) == 208, "");

struct s_144223d90_0;
struct s_144223dc0_0;
struct s_140003fc0_0;
struct s_140003340_34;

int32_t sub_144223d90(struct s_144223d90_0 *a1);
void sub_144223dc0(struct s_144223dc0_0 *a1, struct s_144223dc0_1 *a2);
int8_t sub_144223f00(uint32_t a1, struct s_144223f00_1 *a2);

#ifdef __cplusplus
}
#endif
