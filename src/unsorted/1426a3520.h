#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426a3520_2 s_1400f9050_37
#define s_1426a3520_3 s_140de9b50_0
#define s_1426a3520_32 s_140001440_32
#define s_140080650_2 s_1400016d0_33

struct s_1426a3520_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a3520_0) == 256, "");

struct s_1400016d0_33;
struct s_1426a3520_0;
struct s_1400f9050_37;
struct s_140de9b50_0;

void sub_1426a3520(struct s_1426a3520_0 *a1, struct s_140080650_2 *a2, struct s_1426a3520_2 *a3, struct s_1426a3520_3 *a4);

#ifdef __cplusplus
}
#endif
