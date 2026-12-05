#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ef65c0_32 s_14002eb40_36
#define s_144ef65c0_36 s_14002eb40_36
#define s_144ef65c0_37 s_14002eb40_36

struct s_144ef65c0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef65c0_33) == 16, "");
struct s_144ef65c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef65c0_34) == 40, "");
struct s_144ef65c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ef65c0_35) == 40, "");

#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

void *sub_144ef65c0(struct s_144ef66b0_0 *a1, uint32_t a2, int32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
