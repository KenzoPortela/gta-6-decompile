#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144783320_0 s_1403113f0_0
#define s_144783320_32 s_1401bc750_32

struct s_144783320_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144783320_1) == 144, "");

struct class_146678780;
struct s_1403113f0_0;
struct s_144783320_1;

extern const uint8_t g_146678780[];

struct class_146678780 *sub_144783320(struct s_144783320_0 *a1, struct s_144783320_1 *a2);

#ifdef __cplusplus
}
#endif
