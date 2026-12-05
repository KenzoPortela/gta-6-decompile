#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f88620_32 s_140001550_32
#define s_144f88620_33 s_14221b0f0_33

struct s_144f88620_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f88620_0) == 40, "");
#define s_144f88620_34 class_146188120

struct class_146188120;
struct s_144f88620_0;

void sub_144f88620(struct s_144f88620_0 *a1, void *a2);
void class_146188120__vf2(struct class_146188120 *self, void *a2);

#ifdef __cplusplus
}
#endif
