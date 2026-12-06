#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440cf540_32 s_140001550_32
#define s_1440cf540_33 s_140001440_32
#define s_1440cf540_34 s_140001440_34
#define s_1440cf540_35 s_140ac0b10_32
#define s_1440cf540_36 s_140003a10_33
#define s_1440cf540_37 s_140003fc0_33

struct s_1440cf540_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cf540_0) == 16, "");

struct s_1440cf540_0;

uint64_t sub_1440cf540(struct s_1440cf540_0 *a1);

#ifdef __cplusplus
}
#endif
