#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ee3b0_1 s_14364af70_1
#define s_1442ee3b0_35 s_1400535c0_34
#define s_1442ee3b0_36 s_140003fc0_36

struct s_1442ee3b0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ee3b0_32) == 56, "");
struct s_1442ee3b0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ee3b0_33) == 138, "");
struct s_1442ee3b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ee3b0_34) == 16, "");

struct s_14364af70_1;

uint64_t class_1465d5890__vf9(uint64_t a1, struct s_1442ee3b0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
