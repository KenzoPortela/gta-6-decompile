#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453356a0_1 s_14019c3e0_33
#define s_1453356a0_33 s_140055ab0_0

struct s_1453356a0_2 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453356a0_2) == 136, "");
struct s_1453356a0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453356a0_32) == 72, "");

struct s_14019c3e0_33;
struct s_1453356a0_2;

int32_t sub_1453356a0(void *a1, struct s_1453356a0_1 *a2, struct s_1453356a0_2 *a3, int32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
