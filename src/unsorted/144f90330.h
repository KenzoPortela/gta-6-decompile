#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f90d10_0 s_140008b80_1
#define s_144f90de0_0 s_140008b80_1
#define s_144f90de0_1 s_1435cda10_1
#define s_144f90330_40 s_144e4f7f0_32
#define s_144f90330_32 s_140001550_32
#define s_144f90330_33 s_140003a10_33
#define s_144f90330_34 s_14001a000_35
#define s_144f90330_35 s_140003a10_33
#define s_144f90330_36 s_140003a10_33
#define s_144f90330_37 s_140003a10_33
#define s_144f90330_38 s_1400095e0_32
#define s_144f90330_41 s_1402ca680_32
#define s_144f90330_42 s_1400b64e0_34
#define s_144f90de0_3 s_140003fc0_0
#define s_144f90de0_32 s_14001b020_1
#define s_144f90de0_33 s_14005d3e0_0
#define s_144f90de0_34 s_14005d3e0_0
#define s_1435cde70_0 s_1426579e0_34
#define s_1426579e0_34 s_140003fc0_0
#define s_1435cda10_1 s_140003fc0_0

struct s_144f90330_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f90330_39) == 32, "");

struct s_140003fc0_0;
struct s_140008b80_1;
struct s_140008b80_1;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_144f90330(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint8_t a10);
float sub_144f90d10(struct s_144f90d10_0 *a1, uint128_t a2, uint128_t a3);
float sub_144f90d80(float a1, float a2);
float sub_144f90d90(float a1, uint128_t a2);
void sub_144f90de0(struct s_144f90de0_0 *a1, struct s_144f90de0_1 *a2, struct s_1435cde70_0 *a3, struct s_144f90de0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint8_t a11);

#ifdef __cplusplus
}
#endif
