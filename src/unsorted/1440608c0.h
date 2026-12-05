#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144060940_33 s_14004bc60_32
#define s_144060af0_33 s_14004bc60_32
#define s_144060910_32 s_140026970_2
#define s_144060940_32 s_140001550_32
#define s_144060940_35 s_1400c87d0_33
#define s_144060af0_1 s_140001550_33
#define s_144060af0_32 s_140001550_32
#define s_144060af0_35 s_1400c87d0_33
#define s_144060af0_36 s_140001550_33
#define s_144060af0_37 s_140001550_33

struct s_144060940_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060940_1) == 100, "");
struct s_144060940_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060940_34) == 4704, "");
struct s_144060940_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060940_36) == 56, "");
struct s_144060af0_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144060af0_34) == 4704, "");
#define s_144060940_0 class_14659e760
#define s_144060af0_0 class_14659e760

struct class_14659e970;
struct s_144060940_1;
struct s_140001550_33;

extern const uint8_t g_14659e970[];

void sub_144060940(struct class_14659e970 *a1, struct s_144060940_1 *a2, uint64_t a3);
void sub_144060af0(struct class_14659e970 *a1, struct s_144060af0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
