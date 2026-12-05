#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fdeec0_33 s_14044d9e0_33

struct s_144fdeec0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdeec0_32) == 144, "");
struct s_144fdef10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdef10_0) == 37, "");

struct s_144fdef10_0;

void *sub_144fdeec0(void *a1);
uint64_t sub_144fdef10(struct s_144fdef10_0 *a1);

#ifdef __cplusplus
}
#endif
