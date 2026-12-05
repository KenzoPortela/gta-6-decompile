#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da1480_32 s_140014c60_34

struct s_144da1360_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da1360_3) == 48, "");
struct s_144da1480_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da1480_0) == 48, "");

struct s_144da1360_3;
struct s_144da1480_0;

extern uint32_t g_148d7aa58;

void sub_144da1360(void *a1, uint32_t a2, uint8_t a3, struct s_144da1360_3 *a4);
uint64_t sub_144da1480(struct s_144da1480_0 *a1);

#ifdef __cplusplus
}
#endif
