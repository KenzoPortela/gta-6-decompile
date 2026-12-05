#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553f1b0_1 s_14004cb50_0
#define s_14553f1b0_33 s_1400f25f0_32

struct s_14553f1b0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[3];
    uint8_t f0x57_8;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553f1b0_0) == 92, "");
struct s_14553f1b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553f1b0_32) == 24, "");

struct s_14553f1b0_0;
struct s_14004cb50_0;

void sub_14553f1b0(struct s_14553f1b0_0 *a1, struct s_14553f1b0_1 *a2);

#ifdef __cplusplus
}
#endif
