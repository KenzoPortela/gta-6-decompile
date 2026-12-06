#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f8ac0_0 s_140095400_0

struct s_1419f8b80_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[16];
    uint64_t f0x12_64;
    uint32_t f0x1a_32;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f8b80_0) == 32, "");
struct s_1419f8b80_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[12];
    uint64_t f0x12_64;
    uint32_t f0x1a_32;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f8b80_1) == 32, "");

struct s_140095400_0;
struct s_1419f8b80_0;
struct s_1419f8b80_1;

void *sub_1419f8ac0(struct s_1419f8ac0_0 *a1);
void sub_1419f8b80(struct s_1419f8b80_0 *a1, struct s_1419f8b80_1 *a2);

#ifdef __cplusplus
}
#endif
