#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143029d00_2 s_1400016d0_33
#define s_143029d00_32 s_14007cb10_16
#define s_143029e90_32 s_140001440_32
#define s_143029e90_33 s_14000bb80_33
#define s_143029e90_34 s_1402735c0_35

struct s_143029d00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143029d00_1) == 152, "");
struct s_143029e90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[520];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143029e90_0) == 556, "");

struct s_143029d00_1;
struct s_1400016d0_33;
struct s_143029e90_0;

void sub_143029d00(void *a1, struct s_143029d00_1 *a2, struct s_143029d00_2 *a3);
uint64_t sub_143029e90(struct s_143029e90_0 *a1, struct s_143029d00_2 *a2);

#ifdef __cplusplus
}
#endif
