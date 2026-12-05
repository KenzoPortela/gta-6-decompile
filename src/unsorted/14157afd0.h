#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157afd0_0 s_1400016d0_33
#define s_14157afd0_2 s_140005030_32
#define s_14157afd0_32 s_14003d350_38
#define s_14157afd0_33 s_140003730_35
#define s_14157afd0_34 s_140002320_36
#define s_14157afd0_35 s_1410426c0_32
#define s_14157afd0_36 s_14003d350_38
#define s_14157afd0_37 s_140050480_35
#define s_14157afd0_38 s_140002320_36
#define s_14157afd0_39 s_140001440_32
#define s_14157afd0_41 s_1400065c0_32
#define s_14157afd0_42 s_140001440_32
#define s_14157afd0_44 s_140014c60_34
#define s_14157afd0_45 s_140001440_32
#define s_14157afd0_47 s_140051d40_34
#define s_14157afd0_49 s_140051d40_34
#define s_14157afd0_50 s_140198c50_33
#define s_14157afd0_51 s_14003aff0_32
#define s_14157afd0_52 s_140001440_34
#define s_14157afd0_53 s_140001440_32
#define s_14157afd0_54 s_140001440_34

struct s_14157afd0_40 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[160];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[292];
    uint16_t f0x298_16;
    uint8_t _pad_0x29a[38];
    uint8_t f0x2c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157afd0_40) == 705, "");
struct s_14157afd0_43 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157afd0_43) == 72, "");
struct s_14157afd0_46 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157afd0_46) == 32, "");
struct s_14157afd0_48 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157afd0_48) == 32, "");
#define s_14157afd0_1 class_1462e6510

struct s_1400016d0_33;
#define s_14157afd0_1 class_1462e6510
struct class_1462e6510;
struct s_140005030_32;

void sub_14157afd0(struct s_14157afd0_0 *a1, struct s_14157afd0_1 *a2, struct s_14157afd0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
