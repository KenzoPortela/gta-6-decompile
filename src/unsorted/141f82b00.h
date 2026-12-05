#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f82b00_0 s_14003d350_38
#define s_141f82b00_1 s_1401c2540_0

struct s_141f82b00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f82b00_32) == 40, "");

struct s_14003d350_38;
struct s_1401c2540_0;

int8_t sub_141f82b00(struct s_141f82b00_0 *a1, struct s_141f82b00_1 *a2);

#ifdef __cplusplus
}
#endif
