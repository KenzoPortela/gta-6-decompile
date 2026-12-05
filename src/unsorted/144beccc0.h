#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144beccc0_0 s_140001440_32
#define s_144beccc0_32 s_14020a340_34
#define s_144beccc0_33 s_14020a340_34
#define s_144beccc0_34 s_14020a340_34

struct s_144beccc0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144beccc0_1) == 48, "");

struct s_140001440_32;
struct s_144beccc0_1;

extern const uint8_t g_1466e54d4[];

int32_t sub_144beccc0(struct s_144beccc0_0 *a1, struct s_144beccc0_1 *a2);

#ifdef __cplusplus
}
#endif
