#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ace300_1 s_140007de0_32
#define s_145ace300_32 s_140003340_34

struct s_145ace300_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[446];
    uint64_t f0x2c8_64;
    uint16_t f0x2d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ace300_0) == 722, "");
struct s_145ace300_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ace300_2) == 32, "");

struct s_145ace300_0;
struct s_140007de0_32;
struct s_145ace300_2;

uint64_t sub_145ace300(struct s_145ace300_0 *a1, struct s_145ace300_1 *a2, struct s_145ace300_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
