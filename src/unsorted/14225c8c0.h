#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1cd0_0 s_1416cbe00_34

struct s_14225c8c0_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c8c0_1) == 121, "");

struct s_1416cbe00_34;
struct s_14225c8c0_1;

extern const uint8_t g_1461c9580[];
extern const uint8_t g_1461c9638[];

int32_t sub_14225c8c0(struct s_141ca1cd0_0 *a1, struct s_14225c8c0_1 *a2);

#ifdef __cplusplus
}
#endif
