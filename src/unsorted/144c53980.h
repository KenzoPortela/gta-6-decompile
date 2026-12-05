#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c53980_32 s_140435bf0_32
#define s_1450fb2a0_1 s_14023cbc0_0

struct s_144c53980_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c53980_0) == 16, "");

struct s_144c53980_0;
struct s_14023cbc0_0;

void sub_144c53980(struct s_144c53980_0 *a1, struct s_1450fb2a0_1 *a2);

#ifdef __cplusplus
}
#endif
