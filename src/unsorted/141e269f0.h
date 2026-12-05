#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e269f0_0 s_1413b7a60_0

struct s_141e269f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e269f0_32) == 56, "");
struct s_141e269f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e269f0_33) == 56, "");

struct s_1413b7a60_0;

extern uint64_t g_149e49890;

void *sub_141e269f0(struct s_141e269f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
