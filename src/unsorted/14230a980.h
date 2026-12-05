#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14230a980_1 s_14066b980_1
#define s_14066b980_1 s_140007210_32

struct s_14230a980_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[192];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230a980_0) == 292, "");

struct s_14230a980_0;
struct s_140007210_32;

uint64_t sub_14230a980(struct s_14230a980_0 *a1, struct s_14230a980_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
