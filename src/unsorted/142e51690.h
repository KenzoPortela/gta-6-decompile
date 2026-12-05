#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e51690_1 s_1400016d0_33
#define s_142e51690_32 s_1400016d0_33
#define s_142e51690_33 s_1400016d0_33
#define s_142e51800_32 s_1400016d0_33
#define s_142e51800_33 s_1400016d0_33
#define s_142e51800_34 s_1400016d0_33
#define s_142e51aa0_0 s_1400016d0_33
#define s_142e51cb0_1 s_1400016d0_33
#define s_142e51690_0 s_1404c9d20_0
#define s_142e51800_0 s_1404c9d20_0
#define s_142e51690_2 s_1407f31c0_0
#define s_142e51800_1 s_1407f31c0_0
#define s_142e51800_37 s_1402f1900_33
#define s_142e51800_38 s_140082520_32
#define s_142e51800_39 s_140001440_32
#define s_142e51800_40 s_14000bb80_33
#define s_142e51800_41 s_140001200_0
#define s_142e51aa0_32 s_14005b6d0_0
#define s_142e51aa0_33 s_140003c30_33
#define s_142e51aa0_34 s_1405a4650_32
#define s_142e51aa0_35 s_140001440_32
#define s_142e51aa0_36 s_14004d130_35
#define s_142e51aa0_37 s_140001440_34
#define s_142e51aa0_38 s_1402468d0_37
#define s_142e51aa0_39 s_1400ce820_33
#define s_142e51cb0_0 s_141caff30_50
#define s_1410daae0_0 s_1400016d0_33

struct s_142e51800_35 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e51800_35) == 4264, "");
struct s_142e51800_36 {
    uint8_t _pad_0x0[14436];
    uint32_t f0x3864_32;
    uint8_t _pad_0x3868[754];
    uint8_t f0x3b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e51800_36) == 15195, "");

struct s_1400016d0_33;
struct s_1404c9d20_0;
struct s_1400016d0_33;
struct s_1407f31c0_0;
struct s_1404c9d20_0;
struct s_1407f31c0_0;
struct s_1400016d0_33;
struct s_141caff30_50;
struct s_1400016d0_33;

void sub_142e51690(struct s_142e51690_0 *a1, struct s_142e51690_1 *a2, struct s_142e51690_2 *a3);
void sub_142e51800(struct s_142e51800_0 *a1, struct s_142e51800_1 *a2);
int32_t sub_142e51aa0(struct s_142e51aa0_0 *a1);
int8_t sub_142e51cb0(struct s_142e51cb0_0 *a1, struct s_142e51cb0_1 *a2, struct s_1410daae0_0 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
