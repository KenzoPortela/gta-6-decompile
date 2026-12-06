#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142101280_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142101280_0) == 32, "");
struct s_142101280_16 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142101280_16) == 24, "");
struct s_142101280_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142101280_32) == 24, "");

struct s_142101280_0;

void sub_142101280(struct s_142101280_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
