#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413491c0_0 s_14000c2f0_32
#define s_141349250_0 s_1413491c0_1

struct s_1413491c0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413491c0_1) == 40, "");

struct s_14000c2f0_32;
struct s_1413491c0_1;
struct s_1413491c0_1;

int32_t sub_1413491c0(struct s_1413491c0_0 *a1, struct s_1413491c0_1 *a2);
int8_t sub_141349250(struct s_141349250_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
