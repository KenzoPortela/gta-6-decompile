#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145047840_33 s_1401a1ca0_33
#define s_145047840_34 s_1401a1ca0_32
#define s_145047840_36 s_1401a1ca0_32

struct s_145047840_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[69];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047840_32) == 234, "");
struct s_145047840_35 {
    uint8_t _pad_0x0[3059];
    uint8_t f0xbf3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047840_35) == 3060, "");
struct s_145047840_37 {
    uint8_t _pad_0x0[3060];
    uint8_t f0xbf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047840_37) == 3061, "");

uint64_t class_1466496f0__vf4(void);

#ifdef __cplusplus
}
#endif
