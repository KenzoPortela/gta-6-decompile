#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14574b130_34 s_14574b130_1
#define s_14574b130_32 s_1401d85a0_41
#define s_14574b130_33 s_1401d85a0_41

struct s_14574b130_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b130_0) == 24, "");
struct s_14574b130_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b130_1) == 24, "");
struct s_14574b130_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b130_35) == 16, "");

struct s_14574b130_0;
struct s_14574b130_1;

void sub_14574b130(struct s_14574b130_0 *a1, struct s_14574b130_1 *a2);

#ifdef __cplusplus
}
#endif
