#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4ffc0_32 s_140001550_32
#define s_144a4ffc0_33 s_140003a10_33
#define s_144a4ffc0_34 s_140003fc0_33

struct s_144a4ffc0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4ffc0_1) == 16, "");
#define s_144a4ffc0_0 class_1466cb1e0

struct class_1466cb1e0;
struct s_144a4ffc0_1;

void sub_144a4ffc0(struct class_1466cb1e0 *a1, struct s_144a4ffc0_1 *a2);

#ifdef __cplusplus
}
#endif
