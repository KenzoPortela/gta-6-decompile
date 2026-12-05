#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145578420_32 s_140001550_32
#define s_145578420_34 s_1400b6b80_33
#define s_145578420_35 s_140003a10_33
#define s_145578420_36 s_1400313f0_36

struct s_145578420_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578420_0) == 184, "");
#define s_145578420_33 class_1466236a0

struct s_145578420_0;

uint64_t sub_145578420(struct s_145578420_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
