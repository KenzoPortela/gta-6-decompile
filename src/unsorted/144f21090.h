#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f21090_32 s_140755c60_0
#define s_144f210f0_2 s_142578830_0
#define s_144f21110_32 s_140001550_32
#define s_144f21110_33 s_14002cd70_41
#define s_144f21110_35 s_140469f80_34

struct s_144f21110_0 {
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[13304];
    uint64_t f0x3828_64;
    uint8_t _pad_0x3830[284];
    uint32_t f0x394c_32;
    uint8_t _pad_0x3950[76];
    uint8_t f0x399c_8;
    uint8_t _pad_0x399d[7];
    uint8_t f0x39a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f21110_0) == 14757, "");
struct s_144f21110_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[274];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f21110_34) == 323, "");

struct s_142578830_0;
struct s_144f21110_0;

int32_t sub_144f21090(void *a1, uint32_t a2);
void sub_144f210f0(uint32_t a1, void *a2, struct s_144f210f0_2 *a3, uint32_t a4);
int8_t sub_144f21110(struct s_144f21110_0 *a1, uint64_t a2, uint32_t a3);
void *sub_144f212b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
