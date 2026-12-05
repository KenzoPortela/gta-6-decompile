#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142492d20_32 s_141f79670_1
#define s_142492d20_0 s_142492c60_0
#define s_142492d20_1 s_1400364b0_33

struct s_142492d20_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142492d20_2) == 30, "");

struct s_142492c60_0;
struct s_1400364b0_33;
struct s_142492d20_2;

void sub_142492d20(struct s_142492d20_0 *a1, struct s_142492d20_1 *a2, struct s_142492d20_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
