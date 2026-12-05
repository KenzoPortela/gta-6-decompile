#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da60a0_0 s_144cd75c0_0
#define s_144da60c0_0 s_144cd75c0_0
#define s_144da60c0_33 s_1448931a0_0

struct s_144da60c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da60c0_32) == 42, "");

struct s_144cd75c0_0;
struct s_144cd75c0_0;

struct s_144da60a0_0 *sub_144da60a0(struct s_144da60a0_0 *a1, void *a2, uint8_t a3, uint32_t a4);
void sub_144da60c0(struct s_144da60c0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
