#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c98e0_32 s_1440c98e0_1
#define s_1440c99d0_3 s_1400ca9a0_35
#define s_1440c99d0_32 s_140001440_34
#define s_14177ec30_0 s_14177c310_35
#define s_141cc8cc0_2 s_1400016d0_33

struct s_1440c98e0_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[27];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[60];
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
    uint64_t f0x9c_64;
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c98e0_1) == 172, "");
#define s_1440c98e0_0 class_1465a3d30

struct s_14177c310_35;
struct s_1400016d0_33;
#define s_1440c98e0_0 class_1465a3d30
struct class_1465a3d30;
struct s_1440c98e0_1;
struct s_1400ca9a0_35;

void sub_1440c98e0(struct s_1440c98e0_0 *a1, struct s_1440c98e0_1 *a2);
void sub_1440c99d0(struct s_1440c98e0_0 *a1, struct s_14177ec30_0 *a2, struct s_141cc8cc0_2 *a3, struct s_1440c99d0_3 *a4);

#ifdef __cplusplus
}
#endif
