#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419483a0_0 s_1416aa920_0

struct s_1419483a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419483a0_32) == 24, "");
struct s_1419483a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419483a0_33) == 24, "");

struct class_14638e0a0;
struct s_1416aa920_0;

extern uint32_t g_149e40c68;
extern uint8_t g_149e40c6f[];

struct class_14638e0a0 *sub_1419483a0(struct s_1419483a0_0 *a1);

#ifdef __cplusplus
}
#endif
