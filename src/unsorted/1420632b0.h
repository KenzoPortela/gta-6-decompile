#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420632b0_32 s_14025b9a0_37
#define s_1420632b0_33 s_14000b830_32

struct s_1420632b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420632b0_0) == 160, "");
struct s_1420632b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420632b0_34) == 152, "");

struct s_1420632b0_0;

int8_t sub_1420632b0(struct s_1420632b0_0 *a1);

#ifdef __cplusplus
}
#endif
