#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145388990_32 s_1400016d0_33
#define s_145388880_32 s_1405184c0_32
#define s_145388880_34 s_14013b010_35

struct s_145388880_33 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
    uint64_t f0x1648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145388880_33) == 5712, "");
struct s_145388990_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1712];
    uint64_t f0x6b8_64;
    uint8_t _pad_0x6c0[320];
    uint64_t f0x800_64;
    uint8_t _pad_0x808[256];
    uint64_t f0x908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145388990_0) == 2320, "");
#define s_145388910_0 class_1463c1d50

struct class_1463c1d50;
struct s_145388990_0;

void sub_145388910(struct class_1463c1d50 *a1, void *a2, uint8_t a3);
void sub_145388990(struct s_145388990_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
