#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d2260_0 s_140006410_0

struct s_1419cfd00_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cfd00_0) == 140, "");

struct s_1419cfd00_0;
struct s_140006410_0;

void sub_1419cfcb0(struct s_1419cfd00_0 *a1, struct s_1451d2260_0 *a2);
void sub_1419cfd00(struct s_1419cfd00_0 *a1, struct s_1451d2260_0 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
