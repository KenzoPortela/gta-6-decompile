#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b0c8d0_0 s_143b0c890_0
#define s_143b0c890_32 s_1400019e0_34
#define s_143b0c8d0_32 s_140001440_34
#define s_144ef3fe0_0 s_1400016d0_33

struct s_143b0c890_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b0c890_0) == 29, "");

struct s_143b0c890_0;
struct s_143b0c890_0;
struct s_1400016d0_33;

void sub_143b0c890(struct s_143b0c890_0 *a1, void *a2, struct s_144ef3fe0_0 *a3, uint8_t a4);
void sub_143b0c8d0(struct s_143b0c8d0_0 *a1, struct s_144ef3fe0_0 *a2);

#ifdef __cplusplus
}
#endif
