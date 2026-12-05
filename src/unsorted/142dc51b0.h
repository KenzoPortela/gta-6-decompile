#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc51b0_0 s_1401eae70_32
#define s_142dc51b0_50 s_1401f16c0_32
#define s_142dc51b0_37 s_1412200e0_1
#define s_142dc51b0_3 s_14149aee0_2
#define s_142dc51b0_42 s_142c7a600_0
#define s_142dc51b0_32 s_140001440_34
#define s_142dc51b0_33 s_141985ee0_1
#define s_142dc51b0_34 s_140013be0_32
#define s_142dc51b0_35 s_140003340_34
#define s_142dc51b0_36 s_140003c30_33
#define s_142dc51b0_38 s_1408ac060_33
#define s_142dc51b0_39 s_1400b1400_33
#define s_142dc51b0_41 s_140006000_32
#define s_142dc51b0_46 s_140ce37a0_39
#define s_142dc51b0_47 s_1408ac060_33
#define s_142dc51b0_48 s_14002cb00_32
#define s_142dc51b0_49 s_1410fa3c0_36
#define s_14149aee0_2 s_1404f7900_1

struct s_142dc51b0_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc51b0_40) == 16, "");
struct s_142dc51b0_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc51b0_43) == 48, "");
struct s_142dc51b0_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc51b0_44) == 48, "");
struct s_142dc51b0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc51b0_45) == 24, "");

struct s_1401eae70_32;
struct s_1404f7900_1;

void sub_142dc51b0(struct s_142dc51b0_0 *a1, uint64_t a2, uint32_t a3, struct s_142dc51b0_3 *a4);

#ifdef __cplusplus
}
#endif
