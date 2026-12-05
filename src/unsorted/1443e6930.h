#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443e6930_32 s_140001440_32

struct s_1443e6930_33 {
    uint8_t _pad_0x0[5152];
    uint64_t f0x1420_64;
    uint8_t _pad_0x1428[313];
    uint8_t f0x1561_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e6930_33) == 5474, "");
struct s_1443e6930_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e6930_34) == 16, "");
struct s_1443e6930_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e6930_35) == 40, "");
struct s_1443e6930_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443e6930_36) == 48, "");

struct s_14004dc20_0;

int32_t class_146620c50__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
