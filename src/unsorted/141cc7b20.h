#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc7b20_1 s_140007b80_0
#define s_141cc7b20_33 s_140026960_0
#define s_141cc7b20_34 s_140145460_34
#define s_141cc7e30_0 s_140003fc0_0
#define s_141cc7e30_1 s_1400155c0_1

struct s_141cc7b20_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc7b20_32) == 140, "");

struct s_140007b80_0;
struct s_140003fc0_0;
struct s_1400155c0_1;

uint64_t sub_141cc7b20(uint64_t a1, struct s_141cc7b20_1 *a2);
struct s_141cc7e30_1 *sub_141cc7e30(struct s_141cc7e30_0 *a1, struct s_141cc7e30_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
