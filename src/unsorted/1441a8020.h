#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441a8020_0 s_144168aa0_0
#define s_1441a8020_32 s_1400535c0_34

struct s_1441a80c0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441a80c0_0) == 32, "");

struct s_144168aa0_0;
struct s_1441a80c0_0;

void *sub_1441a8020(struct s_1441a8020_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_1441a80c0(struct s_1441a80c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
