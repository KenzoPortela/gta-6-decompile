#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142987e60_32 s_140005a50_0

struct s_142987e60_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142987e60_3) == 40, "");

struct s_142987e60_3;

extern const uint8_t g_1465f23a0[];

int32_t sub_142987e60(void *a1, void *a2, uint64_t a3, struct s_142987e60_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
