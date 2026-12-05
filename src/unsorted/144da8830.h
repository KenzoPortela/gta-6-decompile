#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da8830_1 s_140004430_0
#define s_144da8830_0 s_140006660_0
#define s_144da8830_33 s_140006660_34
#define s_144da8830_36 s_140032520_34
#define s_144da8830_32 s_140001550_32
#define s_144da8830_34 s_140003a10_33
#define s_144da8830_37 s_140003a10_33
#define s_144da8830_38 s_142760990_49

struct s_144da8830_35 {
    uint8_t _pad_0x0[4800];
    uint8_t f0x12c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da8830_35) == 4801, "");

struct s_140006660_0;
struct s_140004430_0;

void sub_144da8830(struct s_144da8830_0 *a1, struct s_144da8830_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
