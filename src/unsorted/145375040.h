#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145375040_33 s_140003c80_0

struct s_145375040_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145375040_32) == 24, "");
struct s_145375040_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145375040_34) == 24, "");

void sub_145375040(void *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
