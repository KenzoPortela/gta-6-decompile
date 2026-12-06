#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144388bd0_1 s_140026a70_1
#define s_144388bd0_32 s_140026a70_32

struct s_144388bd0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144388bd0_0) == 68, "");

struct s_144388bd0_0;
struct s_140026a70_1;

uint64_t sub_144388bd0(struct s_144388bd0_0 *a1, struct s_144388bd0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
