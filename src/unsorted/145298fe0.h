#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145298fe0_33 s_140005030_32
#define s_144e6e530_1 s_1400704c0_1

struct s_145298fe0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[152];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145298fe0_0) == 200, "");
struct s_145298fe0_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145298fe0_32) == 9, "");

struct s_1400704c0_1;
struct s_145298fe0_0;

void sub_145298fe0(struct s_145298fe0_0 *a1, uint32_t a2, struct s_144e6e530_1 *a3);

#ifdef __cplusplus
}
#endif
