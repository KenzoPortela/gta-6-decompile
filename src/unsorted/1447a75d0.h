#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a75d0_32 s_1400016d0_33
#define s_1447a7ac0_32 s_1400016d0_33
#define s_1447a7d60_32 s_1400016d0_33
#define s_1447a7d60_36 s_1400016d0_33
#define s_1447a7d60_37 s_1400016d0_33
#define s_1447a75d0_34 s_14002cd70_0
#define s_1447a7ac0_1 s_14002cd70_0
#define s_1447a7d60_2 s_14002cd70_0
#define s_1447a7d60_51 s_14002cd70_0
#define s_1447a7d60_55 s_14006d010_1
#define s_1447a7d60_53 s_140105560_48
#define s_1447a75d0_1 s_1402529b0_3
#define s_1447a7ac0_0 s_1402529b0_3
#define s_1447a7d60_0 s_1402529b0_3
#define s_1447a75d0_2 s_1412cbbf0_1
#define s_1447a7d60_1 s_1412cbbf0_1
#define s_1447a75d0_35 s_140001440_34
#define s_1447a7ac0_34 s_14001b020_1
#define s_1447a7d60_33 s_1447a0e50_2
#define s_1447a7d60_34 s_140422260_33
#define s_1447a7d60_35 s_140001440_32
#define s_1447a7d60_38 s_140001440_34
#define s_1447a7d60_39 s_140001440_34
#define s_1447a7d60_40 s_140002320_36
#define s_1447a7d60_41 s_140061300_0
#define s_1447a7d60_43 s_140050480_36
#define s_1447a7d60_44 s_140003340_34
#define s_1447a7d60_45 s_140001440_34
#define s_1447a7d60_46 s_140001440_32
#define s_1447a7d60_47 s_1421129a0_3
#define s_1447a7d60_48 s_140090e10_37
#define s_1447a7d60_49 s_1421129a0_3
#define s_1447a7d60_50 s_140096f50_41
#define s_1447a7d60_52 s_140007210_32
#define s_1447a7d60_54 s_140057c80_38
#define s_1447a7d60_57 s_140002320_36

struct s_1447a75d0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[128];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a75d0_33) == 160, "");
struct s_1447a7d60_42 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a7d60_42) == 32, "");
#define s_1447a7ac0_33 class_1463e5de0
#define s_1447a7d60_56 class_1463e5de0

struct s_1402529b0_3;
struct s_1412cbbf0_1;
struct s_1402529b0_3;
struct s_14002cd70_0;
struct s_1402529b0_3;
struct s_1412cbbf0_1;
struct s_14002cd70_0;

extern const uint8_t g_146180be0[];
extern uint64_t g_149e49760;
extern uint64_t g_149e49768;
extern uint64_t g_149e49770;
extern uint64_t g_149e49778;

void class_14667a0d0__vf6(uint64_t a1, struct s_1447a75d0_1 *a2, struct s_1447a75d0_2 *a3);
void sub_1447a7ac0(struct s_1447a7ac0_0 *a1, struct s_1447a7ac0_1 *a2);
void sub_1447a7d60(struct s_1447a7d60_0 *a1, struct s_1447a7d60_1 *a2, struct s_1447a7d60_2 *a3, void *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
