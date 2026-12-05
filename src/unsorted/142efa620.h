#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142efa620_0 s_140005030_32
#define s_142efa620_1 s_140001440_32
#define s_142efa620_32 s_140001440_34
#define s_142efa620_35 s_140005d90_32
#define s_142efa620_36 s_1405e78f0_34

struct s_142efa620_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa620_33) == 120, "");
struct s_142efa620_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142efa620_34) == 40, "");

struct s_140005030_32;
struct s_140001440_32;

void sub_142efa620(struct s_142efa620_0 *a1, struct s_142efa620_1 *a2);

#ifdef __cplusplus
}
#endif
