#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7eb00_0 s_1400016d0_33
#define s_141f7eb00_2 s_14002cd70_0
#define s_141f7eb00_32 s_14002cd70_0
#define s_14102de30_1 s_1400016d0_33

struct s_141f7eb00_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7eb00_3) == 32, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_141f7eb00_3;

int8_t sub_141f7eb00(struct s_141f7eb00_0 *a1, struct s_14102de30_1 *a2, struct s_141f7eb00_2 *a3, struct s_141f7eb00_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
