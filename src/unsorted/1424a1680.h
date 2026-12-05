#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424a1680_32 s_140004ce0_1

struct s_1424a1680_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1680_0) == 16, "");
struct s_1424a1680_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a1680_33) == 56, "");

struct s_1424a1680_0;

void *sub_1424a1680(struct s_1424a1680_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
