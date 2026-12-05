#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430a4720_1 s_1403b4e50_1
#define s_1430a4720_32 s_140001440_32

struct s_1430a4720_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[932];
    uint32_t f0x3bc_32;
    uint32_t f0x3c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a4720_0) == 964, "");

struct s_1430a4720_0;
struct s_1403b4e50_1;

uint64_t sub_1430a4720(struct s_1430a4720_0 *a1, struct s_1430a4720_1 *a2);

#ifdef __cplusplus
}
#endif
