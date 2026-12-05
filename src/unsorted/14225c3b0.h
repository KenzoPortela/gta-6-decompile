#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225c4a0_0 s_1400f1680_0
#define s_14225c4a0_33 s_14225c4a0_32

struct s_14225c3b0_0 {
    uint8_t _pad_0x0[5192];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c3b0_0) == 5200, "");
struct s_14225c4a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c4a0_32) == 40, "");

struct s_14225c3b0_0;
struct s_1400f1680_0;

uint64_t sub_14225c3b0(struct s_14225c3b0_0 *a1, uint32_t a2, uint32_t a3);
void *sub_14225c4a0(struct s_14225c4a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
