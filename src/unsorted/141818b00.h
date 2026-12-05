#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141818b00_1 s_140001440_32
#define s_141818b00_32 s_1400856c0_33
#define s_141818b00_34 s_140203d40_32
#define s_141818bc0_32 s_14000b830_32

struct s_141818b00_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141818b00_33) == 232, "");
struct s_141818bc0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141818bc0_0) == 40, "");

struct s_140001440_32;
struct s_141818bc0_0;

void sub_141818b00(uint32_t a1, struct s_141818b00_1 *a2);
int32_t sub_141818bc0(struct s_141818bc0_0 *a1);

#ifdef __cplusplus
}
#endif
