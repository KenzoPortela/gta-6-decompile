#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450681d0_34 s_1400095a0_32

struct s_1450681d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450681d0_32) == 16, "");
struct s_1450681d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450681d0_33) == 40, "");

#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

void *sub_1450681d0(struct s_144ef66b0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
