#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dcd240_0 s_142dcd190_1
#define s_142dcd190_32 s_141956d60_34

struct s_142dcd190_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dcd190_1) == 36, "");

struct s_142dcd190_1;
struct s_142dcd190_1;

void sub_142dcd190(uint64_t a1, struct s_142dcd190_1 *a2);
void sub_142dcd240(struct s_142dcd240_0 *a1);

#ifdef __cplusplus
}
#endif
