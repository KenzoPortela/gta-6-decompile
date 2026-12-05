#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efa920_32 s_140001440_32
#define s_142efa920_34 s_1400df830_33

struct s_142efa920_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa920_0) == 16, "");
struct s_142efa920_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa920_33) == 32, "");

struct s_142efa920_0;

void sub_142efa920(struct s_142efa920_0 *a1);
int8_t sub_142efa9a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
