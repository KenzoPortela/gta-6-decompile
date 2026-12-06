#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14363dea0_1 s_14002dec0_36
#define s_14363dea0_33 s_140007210_32
#define s_14363dea0_34 s_140095400_0

struct s_14363dea0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363dea0_32) == 32, "");

struct s_14002dec0_36;

uint64_t sub_14363dea0(void *a1, struct s_14363dea0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
