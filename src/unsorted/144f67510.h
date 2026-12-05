#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f67510_0 s_14055e0e0_0
#define s_144f67640_0 s_14055e0e0_0
#define s_144f67640_1 s_144f67510_32

struct s_144f67510_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f67510_32) == 32, "");

struct s_14055e0e0_0;
struct s_14055e0e0_0;
struct s_144f67510_32;

void *sub_144f67510(struct s_144f67510_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5);
void sub_144f675f0(void *a1, uint32_t a2);
uint64_t sub_144f67640(struct s_144f67640_0 *a1, struct s_144f67640_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
