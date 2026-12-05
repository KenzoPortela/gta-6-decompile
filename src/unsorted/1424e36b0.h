#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e36b0_1 s_1400016d0_33
#define s_1424e36b0_0 s_140045f20_0
#define s_1424e36b0_32 s_14001a900_33
#define s_1424e36b0_35 s_1400065c0_32

struct s_1424e36b0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e36b0_33) == 48, "");
struct s_1424e36b0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e36b0_34) == 48, "");

struct s_140045f20_0;
struct s_1400016d0_33;

int8_t sub_1424e36b0(struct s_1424e36b0_0 *a1, struct s_1424e36b0_1 *a2);

#ifdef __cplusplus
}
#endif
