#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e499c0_0 s_140034d40_0
#define s_144e499c0_1 s_140034d40_0
#define s_144e49d40_0 s_140034d40_0
#define s_144e499c0_32 s_14003a7d0_0
#define s_144e49d40_32 s_14003a7d0_0
#define s_144e4a0d0_0 s_144dd6680_0
#define s_144e4a0d0_1 s_144e49d40_2
#define s_144e4a0d0_32 s_14000cce0_39
#define s_144e4a0d0_33 s_14000cce0_39
#define s_144e4a390_2 s_140057970_32
#define s_144e4a3d0_2 s_140f8fba0_33

struct s_144e49d40_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e49d40_2) == 24, "");

struct s_140034d40_0;
struct s_140034d40_0;
struct s_140034d40_0;
struct s_144e49d40_2;
struct s_144dd6680_0;
struct s_144e49d40_2;
struct s_140057970_32;
struct s_140f8fba0_33;

int16_t sub_144e499c0(struct s_144e499c0_0 *a1, struct s_144e499c0_1 *a2, uint128_t a3, uint64_t a4);
void sub_144e49d40(struct s_144e49d40_0 *a1, uint64_t a2, struct s_144e49d40_2 *a3, uint128_t a4, uint8_t a5);
void sub_144e4a0d0(struct s_144e4a0d0_0 *a1, struct s_144e4a0d0_1 *a2, uint128_t a3, uint8_t a4);
void sub_144e4a390(uint64_t a1, uint16_t a2, struct s_144e4a390_2 *a3, uint32_t a4);
void sub_144e4a3d0(uint32_t a1, float a2, struct s_144e4a3d0_2 *a3, float a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
