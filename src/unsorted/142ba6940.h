#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba6940_0 s_140594db0_1
#define s_142ba6940_32 s_1408b7e10_32

struct s_142ba6940_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[180];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba6940_1) == 260, "");

struct s_140594db0_1;
struct s_142ba6940_1;

uint64_t sub_142ba6940(struct s_142ba6940_0 *a1, struct s_142ba6940_1 *a2);

#ifdef __cplusplus
}
#endif
