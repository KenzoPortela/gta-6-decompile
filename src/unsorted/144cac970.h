#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144caa370_0 s_14001a900_38

struct s_144cac9c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[76];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cac9c0_0) == 228, "");

struct s_14001a900_38;
struct s_144cac9c0_0;

struct s_144cac9c0_0 *sub_144cac970(void);
void sub_144cac9a0(uint64_t a1, struct s_144cac9c0_0 *a2);
void sub_144cac9b0(uint64_t a1, struct s_144caa370_0 *a2);
struct s_144cac9c0_0 *sub_144cac9c0(struct s_144cac9c0_0 *a1);

#ifdef __cplusplus
}
#endif
