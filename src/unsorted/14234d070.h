#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14234d070_33 s_140150ab0_32
#define s_14234d070_34 s_140150ab0_32
#define s_14234d070_35 s_140014c60_34

struct s_14234d070_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[232];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[8];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d070_1) == 432, "");
struct s_14234d070_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d070_32) == 32, "");
struct s_14234d070_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d070_36) == 24, "");

struct s_14234d070_1;

uint64_t sub_14234d070(uint64_t a1, struct s_14234d070_1 *a2);

#ifdef __cplusplus
}
#endif
