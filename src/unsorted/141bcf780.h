#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcf780_0 s_1413b7a60_0

struct s_141bcf780_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcf780_32) == 56, "");
struct s_141bcf780_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcf780_33) == 56, "");

struct s_1413b7a60_0;

extern uint64_t g_149e49868;

void *sub_141bcf780(struct s_141bcf780_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
