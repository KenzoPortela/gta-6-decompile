#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb3e70_34 s_140034e90_1
#define s_142bb3e70_32 s_140268fb0_1
#define s_142bb3e70_36 s_1400076c0_35
#define s_142bb41e0_2 s_140001550_33

struct s_142bb3e70_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb3e70_0) == 80, "");
struct s_142bb3e70_33 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb3e70_33) == 32, "");
struct s_142bb3e70_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb3e70_35) == 136, "");
struct s_142bb3e70_37 {
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb3e70_37) == 127, "");

struct s_142bb3e70_0;
struct s_140001550_33;

int8_t sub_142bb3e70(struct s_142bb3e70_0 *a1);
void sub_142bb41e0(uint32_t a1, void *a2, struct s_142bb41e0_2 *a3);

#ifdef __cplusplus
}
#endif
