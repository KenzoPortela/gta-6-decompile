#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144de7f60_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de7f60_0) == 412, "");
struct s_144de7f60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de7f60_32) == 32, "");

struct s_144de7f60_0;

uint64_t sub_144de7f60(struct s_144de7f60_0 *a1);

#ifdef __cplusplus
}
#endif
