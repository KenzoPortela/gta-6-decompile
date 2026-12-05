#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f259e0_34 s_140004430_0
#define s_144f259e0_0 s_140031a00_0
#define s_144f259e0_33 s_140032520_39
#define s_144f259e0_32 s_14005a760_32

struct s_144f259e0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f259e0_1) == 9, "");
struct s_144f259e0_35 {
    uint8_t _pad_0x0[271];
    uint8_t f0x10f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f259e0_35) == 272, "");

struct s_140031a00_0;
struct s_144f259e0_1;

void sub_144f259e0(struct s_144f259e0_0 *a1, struct s_144f259e0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
