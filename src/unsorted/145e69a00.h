#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e69a00_32 s_1400095a0_32
#define s_145e69a00_35 s_140004850_16

struct s_145e69a00_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e69a00_33) == 341, "");
struct s_145e69a00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e69a00_34) == 49, "");

int32_t sub_145e69a00(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
