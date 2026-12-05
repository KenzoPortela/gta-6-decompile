#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14594b1f0_1 s_1400016d0_33
#define s_14594b280_0 s_140cfc850_0
#define s_14594b340_1 s_141967df0_0
#define s_14594b5e0_0 s_141967df0_0
#define s_14594b1f0_0 s_141a36ce0_0
#define s_14594b2e0_0 s_141c72f90_37
#define s_14594b1f0_32 s_14006d100_32
#define s_14594b1f0_33 s_14018d010_32
#define s_14594b1f0_34 s_140d47e90_0
#define s_14594b340_32 s_140003730_35
#define s_14193b2e0_0 s_1418d0340_0
#define s_14193b390_1 s_1418d0340_0
#define s_141a36ce0_0 s_141273170_0
#define s_140cfc850_0 s_140058f30_0
#define s_141c72f90_37 s_140003fc0_0

struct s_14594b340_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594b340_0) == 32, "");

struct s_1418d0340_0;
struct s_1418d0340_0;
struct s_141273170_0;
struct s_1400016d0_33;
struct s_140058f30_0;
struct s_140003fc0_0;
struct s_14594b340_0;
struct s_141967df0_0;
struct s_141967df0_0;

uint64_t sub_14594b1f0(struct s_14594b1f0_0 *a1, struct s_14594b1f0_1 *a2);
void sub_14594b280(struct s_14594b280_0 *a1, uint32_t a2);
void sub_14594b2e0(struct s_14594b2e0_0 *a1, uint32_t a2);
void sub_14594b340(struct s_14594b340_0 *a1, struct s_14594b340_1 *a2);
struct s_14193b2e0_0 *sub_14594b5e0(struct s_14594b5e0_0 *a1, struct s_14193b390_1 *a2);

#ifdef __cplusplus
}
#endif
