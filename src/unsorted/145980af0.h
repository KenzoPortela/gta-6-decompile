#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145980d90_0 s_1400065c0_32
#define s_145980dd0_0 s_1401ef610_36
#define s_145980e70_32 s_140007210_32
#define s_145980ee0_32 s_140007210_32
#define s_145980f70_32 s_140007210_32
#define s_144598b90_0 s_140045f20_0

struct s_145980e10_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145980e10_0) == 9, "");
struct s_145981010_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145981010_0) == 40, "");

struct class_146636690;
struct class_146638d78;
struct s_140045f20_0;
struct s_1400065c0_32;
struct s_1401ef610_36;
struct s_145980e10_0;
struct s_145981010_0;

void sub_145980d80(struct s_145980dd0_0 *a1);
void sub_145980d90(struct s_145980d90_0 *a1);
uint128_t sub_145980dd0(struct s_145980dd0_0 *a1);
void sub_145980e10(struct s_145980e10_0 *a1, struct s_144598b90_0 *a2);
void sub_145980e70(void *a1);
void sub_145980ee0(void *a1);
void sub_145980f70(void *a1);
void sub_145981010(struct s_145981010_0 *a1);

#ifdef __cplusplus
}
#endif
