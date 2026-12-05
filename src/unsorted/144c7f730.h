#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7f730_1 s_140006c10_32
#define s_144c7f730_32 s_1400682f0_33

struct s_144c7f730_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f730_0) == 24, "");

struct s_144c7f730_0;
struct s_140006c10_32;

void sub_144c7f730(struct s_144c7f730_0 *a1, struct s_144c7f730_1 *a2);

#ifdef __cplusplus
}
#endif
