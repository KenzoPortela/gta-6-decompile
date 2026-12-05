#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145422630_33 s_140096f50_41

struct s_145422630_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422630_0) == 56, "");
struct s_145422630_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422630_32) == 64, "");
struct s_145422630_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422630_34) == 16, "");
struct s_145422630_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422630_35) == 16, "");

struct s_145422630_0;

void sub_145422630(struct s_145422630_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
