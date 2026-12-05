#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417762d0_32 s_140001440_34
#define s_1417762d0_33 s_1411886e0_37
#define s_1417762d0_34 s_1401bd830_32

struct s_1417762d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417762d0_0) == 111, "");

struct s_14095b900_0;
struct s_1417762d0_0;

extern uint32_t g_14a49ec7c;
extern uint32_t g_14a95e698;

uint64_t sub_1417762d0(struct s_1417762d0_0 *a1, struct s_14095b900_0 *a2);

#ifdef __cplusplus
}
#endif
