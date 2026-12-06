#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c024f0_33 s_140001830_35

struct s_144c024f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c024f0_0) == 16, "");
struct s_144c024f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c024f0_32) == 12, "");

struct s_144c024f0_0;

void sub_144c024a0(uint64_t a1, void *a2, uint32_t a3);
int32_t sub_144c024f0(struct s_144c024f0_0 *a1);

#ifdef __cplusplus
}
#endif
