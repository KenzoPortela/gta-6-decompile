#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b1950_0 s_1400016d0_33
#define s_1417b1950_38 s_14002ca80_1
#define s_1417b1950_41 s_14002ca80_1
#define s_1417b1950_43 s_14002cb00_34
#define s_1417b1950_44 s_14002cb00_35
#define s_1417b1950_32 s_1400095a0_32
#define s_1417b1950_35 s_140039400_35
#define s_1417b1950_36 s_14006ba10_33

struct s_1417b1950_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1950_33) == 16, "");
struct s_1417b1950_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1950_34) == 40, "");
struct s_1417b1950_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[54];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1950_42) == 127, "");
#define s_1417b1950_37 class_146208640
#define s_1417b1950_40 class_146208640
#define s_1417b1950_39 class_1463e5de0

struct s_1400016d0_33;

int32_t sub_1417b1950(struct s_1417b1950_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
