#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14580c040_1 s_1400016d0_33
#define s_14580c040_32 s_140051d40_34
#define s_14580c040_33 s_140003340_34
#define s_14580c040_35 s_140002b30_32
#define s_14580c040_36 s_1404623e0_34

struct s_14580c040_34 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14580c040_34) == 768, "");

struct s_1400016d0_33;

void sub_14580c040(void *a1, struct s_14580c040_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
