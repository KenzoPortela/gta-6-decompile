#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185f6d0_32 s_1400095a0_32
#define s_14185f6d0_35 s_140039400_35

struct s_14185f6d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f6d0_33) == 16, "");
struct s_14185f6d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f6d0_34) == 40, "");

int8_t sub_14185f6d0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
