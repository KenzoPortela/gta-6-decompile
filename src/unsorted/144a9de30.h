#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9de30_0 s_140007b80_0
#define s_144a9de80_0 s_140001440_32
#define s_144a9de80_32 s_14006bc20_32
#define s_144a9de80_34 s_140007340_32

struct s_144a9de80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9de80_33) == 92, "");

struct s_140007b80_0;
struct s_140001440_32;

void sub_144a9de30(struct s_144a9de30_0 *a1, uint32_t a2, uint8_t a3);
void sub_144a9de80(struct s_144a9de80_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
