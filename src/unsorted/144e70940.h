#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e70d80_0 s_1403559d0_0

struct s_144e70940_0 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[12];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[3800];
    uint8_t f0xf6c_8;
    uint8_t _pad_0xf6d[1];
    uint8_t f0xf6e_8;
    uint8_t _pad_0xf6f[6];
    uint8_t f0xf75_8;
    uint8_t _pad_0xf76[10];
    uint8_t f0xf80_8;
    uint8_t _pad_0xf81[4];
    uint8_t f0xf85_8;
    uint8_t f0xf86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e70940_0) == 3975, "");
struct s_144e70d80_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e70d80_3) == 50, "");

struct s_144e70940_0;
struct s_1403559d0_0;
struct s_144e70d80_3;

int32_t sub_144e70940(struct s_144e70940_0 *a1, uint64_t a2);
uint64_t sub_144e70cc0(void);
float sub_144e70d40(void *a1);
void sub_144e70d80(struct s_144e70d80_0 *a1, void *a2, void *a3, struct s_144e70d80_3 *a4);
int8_t sub_144e70f20(uint32_t a1, uint8_t a2);
int32_t sub_144e70f40(uint32_t a1);
int8_t sub_144e70f50(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
