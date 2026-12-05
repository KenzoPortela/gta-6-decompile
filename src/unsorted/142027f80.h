#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142027f80_0 s_140bc7cf0_1
#define s_142027f80_32 s_142027e70_32
#define s_142027f80_34 s_1400b2b10_0

struct s_142027f80_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142027f80_33) == 4304, "");

struct s_14050e550_1;
struct s_140bc7cf0_1;

uint64_t sub_142027f80(struct s_142027f80_0 *a1, struct s_14050e550_1 *a2);

#ifdef __cplusplus
}
#endif
