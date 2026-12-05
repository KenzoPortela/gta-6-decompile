#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142926230_1 s_140001550_33
#define s_142926230_2 s_140096f50_198

struct s_142926230_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[132];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142926230_0) == 276, "");

struct s_142926230_0;
struct s_140001550_33;
struct s_140096f50_198;

void sub_142926230(struct s_142926230_0 *a1, struct s_142926230_1 *a2, struct s_142926230_2 *a3);

#ifdef __cplusplus
}
#endif
