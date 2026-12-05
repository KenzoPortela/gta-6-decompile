#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142277a30_33 s_140003c10_0
#define s_142277a30_0 s_140003c80_32

struct s_142277a30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142277a30_32) == 24, "");
struct s_142277a30_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142277a30_34) == 24, "");

struct s_140003c80_32;

uint64_t sub_142277a30(struct s_142277a30_0 *a1, uint32_t a2, int32_t a3, uint32_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
