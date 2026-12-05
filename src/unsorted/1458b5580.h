#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458b58d0_32 s_1405372c0_0
#define s_1458b5800_33 s_140dcd370_0
#define s_1458b5800_0 s_141b60530_0
#define s_1458b5730_0 s_141b6d560_0
#define s_1458b5680_0 s_141fbb710_0
#define s_1458b58d0_0 s_141fbb710_0
#define s_1458b5730_33 s_145544750_0
#define s_1458b5580_0 s_141122990_36
#define s_1458b5580_1 s_140038110_0
#define s_1458b5680_1 s_145867cf0_1
#define s_1458b5730_32 s_1403c72a0_45
#define s_1458b5800_32 s_1403c72a0_45
#define s_1458b58d0_33 s_1403c72a0_45
#define s_141fbb710_0 s_141f8bad0_0

struct s_1458b5730_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b5730_1) == 16, "");
struct s_1458b5800_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b5800_1) == 16, "");
struct s_1458b58d0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b58d0_1) == 16, "");

struct s_141122990_36;
struct s_140038110_0;
struct s_141f8bad0_0;
struct s_145867cf0_1;
struct s_141b6d560_0;
struct s_1458b5730_1;
struct s_141b60530_0;
struct s_1458b5800_1;
struct s_141f8bad0_0;
struct s_1458b58d0_1;

void sub_1458b5580(struct s_1458b5580_0 *a1, struct s_1458b5580_1 *a2, uint64_t a3);
uint64_t sub_1458b5630(uint32_t a1);
struct s_1458b5680_0 *sub_1458b5680(struct s_1458b5680_0 *a1, struct s_1458b5680_1 *a2);
struct s_1458b5730_0 *sub_1458b5730(struct s_1458b5730_0 *a1, struct s_1458b5730_1 *a2);
struct s_1458b5800_0 *sub_1458b5800(struct s_1458b5800_0 *a1, struct s_1458b5800_1 *a2);
struct s_1458b58d0_0 *sub_1458b58d0(struct s_1458b58d0_0 *a1, struct s_1458b58d0_1 *a2);

#ifdef __cplusplus
}
#endif
