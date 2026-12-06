#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd6440_1 s_1403b4e50_1
#define s_145bd6470_32 s_140001440_32
#define s_144d9e2f0_0 s_1400525e0_35

struct s_145bd6470_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2328];
    uint64_t f0x930_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd6470_0) == 2360, "");

struct s_1400525e0_35;
struct s_1403b4e50_1;
struct s_145bd6470_0;

extern uint32_t g_14a4a0174;

uint64_t sub_145bd6440(struct s_145bd6470_0 *a1, struct s_145bd6440_1 *a2);
void sub_145bd6470(struct s_145bd6470_0 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
