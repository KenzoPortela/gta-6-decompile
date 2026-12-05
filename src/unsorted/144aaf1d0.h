#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aaf1d0_0 s_140007b80_0
#define s_144aaf1d0_32 s_140001440_32
#define s_144aaf1d0_34 s_1427f23c0_49
#define s_144aaf1d0_35 s_14014bac0_33
#define s_144aaf1d0_36 s_14003aff0_32

struct s_144aaf1d0_33 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aaf1d0_33) == 7952, "");

struct s_140007b80_0;

int8_t sub_144aaf1d0(struct s_144aaf1d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
