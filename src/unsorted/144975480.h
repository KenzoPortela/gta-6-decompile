#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144975480_32 s_140006000_32

struct s_144975480_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975480_0) == 16, "");
struct s_1449754e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449754e0_0) == 16, "");
struct s_1449754e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449754e0_32) == 20, "");
struct s_1449754e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449754e0_33) == 24, "");

struct s_144975480_0;
struct s_1449754e0_0;

int8_t sub_144975480(struct s_144975480_0 *a1, uint32_t a2, uint32_t a3);
int8_t sub_1449754e0(struct s_1449754e0_0 *a1);

#ifdef __cplusplus
}
#endif
