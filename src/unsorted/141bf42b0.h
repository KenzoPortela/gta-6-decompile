#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf42e0_34 s_14004bc60_32
#define s_141bf42e0_35 s_1400eba90_0
#define s_141bf42b0_0 s_14002fbc0_0
#define s_141bf42e0_3 s_1407f8fb0_32
#define s_141bf42e0_32 s_14100aec0_32
#define s_141bf42e0_33 s_140080e00_33

struct s_141bf42b0_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf42b0_2) == 128, "");

struct s_14002fbc0_0;
struct s_141bf42b0_2;
struct s_1407f8fb0_32;
struct s_1457b7040_0;

extern uint64_t g_1469444e8;

void sub_141bf42b0(struct s_141bf42b0_0 *a1, struct s_1457b7040_0 *a2, struct s_141bf42b0_2 *a3);
void sub_141bf42e0(uint64_t a1, struct s_1457b7040_0 *a2, uint32_t a3, struct s_141bf42e0_3 *a4);

#ifdef __cplusplus
}
#endif
