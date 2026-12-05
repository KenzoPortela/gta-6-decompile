#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d01a0_33 s_140004ce0_1
#define s_1456d01a0_34 s_14004a9e0_33
#define s_1456d01a0_35 s_14004a9e0_33

struct s_1456d01a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d01a0_0) == 16, "");
struct s_1456d01a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d01a0_32) == 24, "");
struct s_1456d01a0_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d01a0_36) == 88, "");

struct s_1456d01a0_0;

void sub_1456d01a0(struct s_1456d01a0_0 *a1);

#ifdef __cplusplus
}
#endif
