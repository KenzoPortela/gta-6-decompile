#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573c3d0_33 s_1400016d0_33
#define s_14573c4e0_0 s_1400016d0_33
#define s_14573c3d0_32 s_1410fa680_34

struct s_14573c4e0_32 {
    uint8_t _pad_0x0[7424];
    uint64_t f0x1d00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573c4e0_32) == 7432, "");
#define s_14573c3d0_0 class_1463c04f0

struct class_1463c04f0;
struct s_1400016d0_33;

uint64_t sub_14573c3d0(struct class_1463c04f0 *a1);
int8_t sub_14573c4e0(struct s_14573c4e0_0 *a1, uint32_t a2, void *a3);
uint128_t sub_14573c550(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
