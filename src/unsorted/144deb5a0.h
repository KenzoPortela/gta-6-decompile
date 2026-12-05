#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144deb640_0 s_144deb5a0_32

struct s_144deb5a0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb5a0_0) == 44, "");
struct s_144deb5a0_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb5a0_32) == 44, "");

struct s_144deb5a0_0;
struct s_144deb5a0_32;

void sub_144deb5a0(struct s_144deb5a0_0 *a1);
int32_t sub_144deb640(struct s_144deb640_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
