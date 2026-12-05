#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413a1940_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1940_0) == 12, "");
struct s_1413a1940_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1940_1) == 10, "");
struct s_1413a1940_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1940_32) == 20, "");
struct s_1413a1940_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1940_33) == 18, "");

struct s_1413a1940_0;
struct s_1413a1940_1;

void sub_1413a1940(struct s_1413a1940_0 *a1, struct s_1413a1940_1 *a2);

#ifdef __cplusplus
}
#endif
