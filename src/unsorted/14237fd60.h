#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14237fd60_32 s_140004ce0_1

struct s_14237fd60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14237fd60_0) == 16, "");
struct s_14237fd60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14237fd60_33) == 40, "");

struct s_14237fd60_0;

void *sub_14237fd60(struct s_14237fd60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
