#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f88f0_0 s_14003d350_38
#define s_1440f88f0_32 s_140001440_32
#define s_1440f8940_0 s_140080e00_33
#define s_1440f8940_32 s_140002320_36

struct s_1440f88f0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f88f0_33) == 4328, "");
struct s_1440f8940_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8940_33) == 104, "");

struct s_14003d350_38;
struct s_140080e00_33;

void sub_1440f88f0(struct s_1440f88f0_0 *a1);
void sub_1440f8940(struct s_1440f8940_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
