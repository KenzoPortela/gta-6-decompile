#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144767890_32 s_140cd9e50_33

struct s_144767890_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144767890_0) == 32, "");

struct s_144767890_0;

void sub_144767890(struct s_144767890_0 *a1);

#ifdef __cplusplus
}
#endif
