#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a4acc0_0 s_141042a50_0
#define s_141a4acc0_32 s_140122ce0_0
#define s_141a4acc0_34 s_140122ce0_0

struct s_141a4ac60_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[92];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4ac60_0) == 256, "");
struct s_141a4acc0_33 {
    uint8_t _pad_0x0[1619];
    uint8_t f0x653_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a4acc0_33) == 1620, "");

struct s_141a4ac60_0;
struct s_141042a50_0;

int8_t sub_141a4ac60(struct s_141a4ac60_0 *a1);
int32_t sub_141a4acc0(struct s_141a4acc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
