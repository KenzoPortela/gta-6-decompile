#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d92250_1 s_140088fc0_0
#define s_144d92250_32 s_144d91f80_32

struct s_144d92250_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[272];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[184];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d92250_0) == 592, "");

struct s_144d92250_0;
struct s_140088fc0_0;

void sub_144d92250(struct s_144d92250_0 *a1, struct s_144d92250_1 *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
