#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444f7310_32 s_1413b4260_0
#define s_1444f7310_0 s_140001440_32
#define s_141f7d080_0 s_1413b4260_0

struct s_1444f73b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444f73b0_32) == 80, "");
#define s_1444f73b0_0 class_1463bd850

struct s_1413b4260_0;
struct s_140001440_32;
#define s_1444f73b0_0 class_1463bd850
struct class_1463bd850;

void sub_1444f7310(struct s_1444f7310_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_1444f73b0(struct s_1444f73b0_0 *a1, void *a2, struct s_141f7d080_0 *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
