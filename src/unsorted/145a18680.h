#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a18680_0 s_14006bfa0_0
#define s_145a186c0_33 s_14000a690_32
#define s_145a186c0_35 s_14000a690_32

struct s_145a186c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a186c0_32) == 40, "");
struct s_145a186c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a186c0_34) == 48, "");

struct s_14006bfa0_0;

int32_t sub_145a18680(struct s_145a18680_0 *a1);
int32_t sub_145a186c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
