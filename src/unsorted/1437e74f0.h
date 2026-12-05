#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e74f0_33 s_140001550_33
#define s_144e258f0_0 s_1400016d0_33

struct s_1437e74f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[116];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[14];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e74f0_32) == 151, "");
#define s_1437e74f0_3 class_146208640

#define s_1437e74f0_3 class_146208640
struct class_146208640;
struct s_1400016d0_33;

void sub_1437e74f0(uint32_t a1, void *a2, struct s_144e258f0_0 *a3, struct s_1437e74f0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
