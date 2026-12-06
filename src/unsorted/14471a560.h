#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14471a560_2 s_14048a690_39

struct s_14471a560_0 {
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[17];
    uint64_t f0x13d_64;
    uint8_t _pad_0x145[27];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14471a560_0) == 360, "");

struct s_14471a560_0;
struct s_14048a690_39;

uint64_t sub_14471a560(struct s_14471a560_0 *a1, float a2, struct s_14471a560_2 *a3);

#ifdef __cplusplus
}
#endif
