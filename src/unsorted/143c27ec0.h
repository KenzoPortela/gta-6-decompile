#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c27ec0_0 s_1400016d0_33
#define s_143c27f60_0 s_1400016d0_33
#define s_143c27f60_33 s_1400016d0_33
#define s_143c27f60_32 s_142557530_32
#define s_143c28000_32 s_143c28000_16

struct s_143c28000_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c28000_0) == 48, "");
struct s_143c28000_16 {
    uint8_t _pad_0x0[2839];
    uint8_t f0xb17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c28000_16) == 2840, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143c28000_0;

void sub_143c27ec0(struct s_143c27ec0_0 *a1, uint32_t a2, uint8_t a3);
void sub_143c27f60(struct s_143c27f60_0 *a1, int32_t a2, uint8_t a3);
void sub_143c28000(struct s_143c28000_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
