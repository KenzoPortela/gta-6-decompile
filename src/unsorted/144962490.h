#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144962490_0 s_140001140_32

struct s_1449624a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449624a0_0) == 16, "");
struct s_1449624a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449624a0_32) == 12, "");
struct s_1449624a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449624a0_33) == 24, "");

struct s_140001140_32;
struct s_1449624a0_0;

uint64_t sub_144962490(struct s_144962490_0 *a1, uint32_t a2);
uint64_t sub_1449624a0(struct s_1449624a0_0 *a1);

#ifdef __cplusplus
}
#endif
