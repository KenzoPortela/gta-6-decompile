#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c80360_16 s_144c80320_16

struct s_144c80320_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c80320_16) == 32, "");

struct s_144c80320_16;
struct s_144c80320_16;

extern const uint8_t g_14670ece0[];

struct s_144c80320_16 *sub_144c80320(uint64_t a1);
struct s_144c80360_16 *sub_144c80360(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
