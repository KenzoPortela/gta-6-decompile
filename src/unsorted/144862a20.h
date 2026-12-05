#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144862a20_2 s_143c68c20_32
#define s_144862a20_32 s_140003340_34

struct s_144862a20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[45];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144862a20_0) == 66, "");
struct s_144862a20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144862a20_33) == 20, "");

struct s_144862a20_0;
struct s_143c68c20_32;

extern uint64_t g_14aad3cf0;

int32_t sub_144862a20(struct s_144862a20_0 *a1, uint64_t a2, struct s_144862a20_2 *a3);

#ifdef __cplusplus
}
#endif
