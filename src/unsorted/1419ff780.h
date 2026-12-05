#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ff780_0 s_140fd9ad0_0
#define s_1419ff780_33 s_14000b5b0_33
#define s_1419ff780_34 s_140049ac0_32
#define s_1419ff780_35 s_14004a9e0_33
#define s_1419ff780_36 s_140001440_34
#define s_1419ff780_39 s_140004ce0_1
#define s_1419ffce0_32 s_140050480_35
#define s_1419ffd30_33 s_140003340_34
#define s_1419ffe60_32 s_140001440_34
#define s_1419ffe60_33 s_1400095a0_32
#define s_140ea24e0_1 s_1400016d0_33
#define s_144e258f0_0 s_1400016d0_33

struct s_1419ff780_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ff780_37) == 32, "");
struct s_1419ff780_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ff780_38) == 164, "");
struct s_1419ffd30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ffd30_32) == 40, "");
struct s_1419ffe60_2 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[180];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ffe60_2) == 305, "");
struct s_1419ffe60_34 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ffe60_34) == 1632, "");
#define s_1419ff780_32 class_146546448

struct s_1400016d0_33;
struct s_140fd9ad0_0;
struct s_1419ffe60_2;
struct s_14388abc0_0;
struct s_1400016d0_33;

void sub_1419ff780(struct s_1419ff780_0 *a1);
int8_t sub_1419ffce0(void *a1);
void *sub_1419ffd00(void *a1);
void sub_1419ffd30(struct s_144e258f0_0 *a1, uint8_t a2);
void *sub_1419ffe50(void *a1);
void sub_1419ffe60(struct s_140ea24e0_1 *a1, struct s_14388abc0_0 *a2, struct s_1419ffe60_2 *a3);

#ifdef __cplusplus
}
#endif
