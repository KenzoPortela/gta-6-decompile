#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253a520_34 s_1408706e0_42

struct s_14253a520_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a520_1) == 128, "");
struct s_14253a520_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a520_32) == 48, "");
struct s_14253a520_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253a520_33) == 24, "");

struct s_14253a520_1;

int8_t sub_14253a520(uint64_t a1, struct s_14253a520_1 *a2);

#ifdef __cplusplus
}
#endif
