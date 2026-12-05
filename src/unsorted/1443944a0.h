#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443944a0_32 s_140808190_1
#define s_1443944a0_34 s_14269a910_32
#define s_1443944a0_35 s_140003730_35

struct s_1443944a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443944a0_1) == 48, "");
struct s_1443944a0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443944a0_33) == 40, "");

struct s_1443944a0_1;
#define s_1447b3020_0 class_14667abc0
struct class_14667abc0;

void sub_1443944a0(struct s_1447b3020_0 *a1, struct s_1443944a0_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
