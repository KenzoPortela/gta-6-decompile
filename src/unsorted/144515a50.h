#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144515a50_34 s_1400b3550_32
#define s_144515a50_32 s_140001440_32
#define s_144515a50_33 s_140001bf0_32
#define s_144515a50_36 s_14185d6c0_41

struct s_144515a50_35 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144515a50_35) == 4280, "");

int8_t sub_144515a50(uint8_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
