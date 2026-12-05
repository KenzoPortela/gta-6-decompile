#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9c270_1 s_1400095e0_32
#define s_140d6b8e0_0 s_140117d30_32

struct s_142d9c270_32 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9c270_32) == 232, "");

struct s_140117d30_32;
struct s_1400095e0_32;

int32_t sub_142d9c270(struct s_140d6b8e0_0 *a1, struct s_142d9c270_1 *a2);

#ifdef __cplusplus
}
#endif
