#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c6ff00_34 s_140240890_32
#define s_144c70130_2 s_144c6ff00_33
#define s_144c70130_32 s_14023f840_35
#define s_144c70130_33 s_1400019e0_34

struct s_144c6ff00_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6ff00_32) == 64, "");
struct s_144c6ff00_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6ff00_33) == 28, "");

struct class_1467043e0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_144c6ff00_33;

void sub_144c70130(struct s_140240750_0 *a1, void *a2, struct s_144c70130_2 *a3);

#ifdef __cplusplus
}
#endif
