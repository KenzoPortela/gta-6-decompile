#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef34a0_32 s_140080c20_0
#define s_142ef3600_2 s_142ef34a0_34
#define s_142ef3600_32 s_140060340_1

struct s_142ef34a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef34a0_33) == 24, "");
struct s_142ef34a0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef34a0_34) == 32, "");

struct s_142ef34a0_34;

extern uint64_t g_147efccd8;

void sub_142ef34a0(void);
int8_t sub_142ef3600(uint32_t a1, uint32_t a2, struct s_142ef3600_2 *a3);

#ifdef __cplusplus
}
#endif
