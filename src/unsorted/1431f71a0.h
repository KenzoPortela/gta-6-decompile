#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f71a0_1 s_140c44a50_1
#define s_1431f71a0_33 s_142fcb2d0_1
#define s_1400b25e0_0 s_14004d4a0_0

struct s_1431f71a0_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f71a0_0) == 488, "");
struct s_1431f71a0_32 {
    uint8_t _pad_0x0[528];
    uint16_t f0x210_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f71a0_32) == 530, "");

struct s_14004d4a0_0;
struct s_1431f71a0_0;
struct s_140c44a50_1;

uint64_t sub_1431f71a0(struct s_1431f71a0_0 *a1, struct s_1431f71a0_1 *a2, struct s_1400b25e0_0 *a3);

#ifdef __cplusplus
}
#endif
