#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ba860_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_1442ba840_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[305];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba840_0) == 330, "");
struct s_1442ba860_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba860_33) == 7864, "");
struct s_1442ba860_34 {
    uint8_t _pad_0x0[1173];
    uint16_t f0x495_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba860_34) == 1175, "");

struct s_1442ba840_0;
struct s_140214df0_32;

uint64_t sub_1442ba840(struct s_1442ba840_0 *a1);
uint64_t sub_1442ba860(struct s_144db7a60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
