#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185f4c0_1 s_140003340_34
#define s_14185f4c0_32 s_1400955c0_34
#define s_14185f4c0_33 s_1400095a0_32
#define s_14185f4c0_36 s_140039400_35
#define s_14185f610_1 s_140003340_34

struct s_14185f4c0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f4c0_34) == 16, "");
struct s_14185f4c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f4c0_35) == 40, "");
#define s_14185f610_0 class_14668a800

struct class_14668a620;
struct class_14668af90;
struct s_140003340_34;
#define s_14185f610_0 class_14668a800
struct class_14668a800;
struct s_140003340_34;

void sub_14185f610(struct s_14185f610_0 *a1, struct s_14185f610_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
