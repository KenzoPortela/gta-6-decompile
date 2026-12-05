#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144395c70_0 s_140005570_0

struct s_144395c70_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144395c70_32) == 24, "");

struct s_140005570_0;

void sub_144395c60(uint64_t a1, struct s_144395c70_0 *a2);
void sub_144395c70(struct s_144395c70_0 *a1);

#ifdef __cplusplus
}
#endif
