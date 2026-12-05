#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415bd210_32 s_1400016d0_33
#define s_1415bd2c0_32 s_1400016d0_33
#define s_1415bd3b0_0 s_1400016d0_33
#define s_1415bd5d0_1 s_1400016d0_33
#define s_1415bda50_32 s_1400016d0_33
#define s_1415bdaf0_32 s_1400016d0_33
#define s_1415bdaf0_41 s_1400016d0_33
#define s_1415bdfd0_32 s_1400016d0_33
#define s_1415bd7a0_0 s_14002fc40_0
#define s_1415bda50_33 s_14002fc40_0
#define s_1415bdaf0_36 s_14002fc40_0
#define s_1415bdf60_32 s_14002fc40_0
#define s_1415bdfd0_33 s_14002fc40_0
#define s_1415bd000_32 s_140001440_32
#define s_1415bd3b0_2 s_140007b80_0
#define s_1415bd3b0_32 s_1409c7720_32
#define s_1415bd7a0_32 s_1400b87a0_0
#define s_1415bd7a0_33 s_1400019e0_34
#define s_1415bdaf0_34 s_1400d0d50_35
#define s_1415bdaf0_35 s_140003c30_33
#define s_1415bdaf0_37 s_1408bfbc0_32
#define s_1415bdaf0_39 s_1400b28f0_35
#define s_1415bdaf0_40 s_14014ea90_34
#define s_1415bdaf0_42 s_1401ee740_32
#define s_1415bdfd0_34 s_14013b300_32

struct s_1415bd2c0_33 {
    uint8_t _pad_0x0[787];
    uint8_t f0x313_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bd2c0_33) == 788, "");
struct s_1415bdaf0_33 {
    uint8_t _pad_0x0[1752];
    uint32_t f0x6d8_32;
    uint8_t _pad_0x6dc[588];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bdaf0_33) == 2352, "");
struct s_1415bdaf0_38 {
    uint8_t _pad_0x0[90];
    uint8_t f0x5a_8;
    uint8_t _pad_0x5b[277];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bdaf0_38) == 372, "");
struct s_1415bdfd0_35 {
    uint8_t _pad_0x0[788];
    uint8_t f0x314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bdfd0_35) == 789, "");
#define s_1415bd210_0 class_1466d7820
#define s_1415bd2c0_0 class_1466d7820
#define s_1415bd4a0_0 class_1466d7820
#define s_1415bda50_0 class_1466d7820
#define s_1415bdaf0_0 class_1466d7820
#define s_1415bdfd0_0 class_1466d7820

struct class_1466d6640;
#define s_1415bd210_0 class_1466d7820
struct class_1466d7820;
struct s_1400016d0_33;
struct s_140007b80_0;
#define s_1415bd4a0_0 class_1466d7820
struct class_1466d7820;
struct s_1400016d0_33;
struct s_14002fc40_0;

void *sub_1415bd210(struct s_1415bd210_0 *a1);
void sub_1415bd280(struct class_1466d6640 *a1);
void sub_1415bd2c0(struct class_1466d6640 *a1, void *a2);
uint64_t sub_1415bd3b0(struct s_1415bd3b0_0 *a1, void *a2, struct s_1415bd3b0_2 *a3);
void sub_1415bd4a0(struct s_1415bd4a0_0 *a1, void *a2, void *a3);
void sub_1415bd5d0(void *a1, struct s_1415bd5d0_1 *a2, void *a3);
void sub_1415bd7a0(struct s_1415bd7a0_0 *a1, uint32_t a2, uint64_t a3);
void sub_1415bda50(struct class_1466d6640 *a1, uint64_t a2);
void sub_1415bdad0(uint32_t a1);
void sub_1415bdaf0(struct class_1466d6640 *a1);
__regs_t sub_1415bdf60(uint32_t a1);
void sub_1415bdfd0(struct class_1466d6640 *a1);

#ifdef __cplusplus
}
#endif
