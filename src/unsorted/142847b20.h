#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142847b20_32 s_140073030_34
#define s_142847b20_33 s_1402ca680_32
#define s_142847b20_35 s_140080e00_33
#define s_142847b20_37 s_140003730_35

struct s_142847b20_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142847b20_34) == 24, "");
struct s_142847b20_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142847b20_36) == 16, "");

void sub_142847b20(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
