#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143163040_33 s_14023cbc0_0
#define s_143163040_0 s_140014c20_0
#define s_143163040_32 s_140001550_32
#define s_143163040_34 s_140113ab0_33
#define s_143163040_35 s_140003a10_33
#define s_143163040_38 s_1400b3550_70

struct s_143163040_36 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143163040_36) == 5248, "");
struct s_143163040_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143163040_37) == 16, "");

struct class_1463cdd30;

void sub_143163040(struct class_1463cdd30 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
