#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa7340_0 s_140007b80_0
#define s_144aa7340_32 s_140001440_32
#define s_144aa7340_34 s_1402ca680_0
#define s_144aa7340_35 s_140001440_34
#define s_144aa7340_37 s_140755c60_0

struct s_144aa7340_33 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7340_33) == 224, "");
struct s_144aa7340_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7340_36) == 32, "");

struct s_140007b80_0;

int32_t sub_144aa7340(struct s_144aa7340_0 *a1);

#ifdef __cplusplus
}
#endif
