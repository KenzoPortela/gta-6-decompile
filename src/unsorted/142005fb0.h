#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142005fb0_2 s_1400065c0_32
#define s_142005fb0_32 s_140c8c900_2
#define s_14399f190_0 s_140f5dd90_0

struct s_142005fb0_1 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[72];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[30];
    uint8_t f0x14e_8;
    uint8_t _pad_0x14f[9];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[1];
    uint8_t f0x15a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142005fb0_1) == 347, "");

struct s_142005fb0_1;
struct s_1400065c0_32;
struct s_140f5dd90_0;

uint64_t sub_142005fb0(uint64_t a1, struct s_142005fb0_1 *a2, struct s_142005fb0_2 *a3, struct s_14399f190_0 *a4);

#ifdef __cplusplus
}
#endif
