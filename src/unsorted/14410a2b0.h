#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14410a2c0_0 s_140001440_32
#define s_14410a2d0_32 s_143f32730_32
#define s_14410a330_0 s_140001440_32
#define s_14410a330_16 s_14031b360_33
#define s_14410a330_32 s_14410a2d0_33

struct s_14410a2d0_33 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14410a2d0_33) == 584, "");

struct s_140001440_32;
struct s_140001440_32;
struct s_14031b360_33;

uint64_t sub_14410a2b0(struct s_14410a330_0 *a1);
uint64_t sub_14410a2c0(struct s_14410a2c0_0 *a1);
uint64_t sub_14410a2d0(uint32_t a1);
struct s_14410a330_16 *sub_14410a330(struct s_14410a330_0 *a1);

#ifdef __cplusplus
}
#endif
