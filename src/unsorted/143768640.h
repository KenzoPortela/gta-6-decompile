#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143768640_0 s_1402af170_0
#define s_143768640_33 s_140088aa0_34

struct s_143768640_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143768640_32) == 24, "");

struct s_1402af170_0;

int32_t sub_143768640(struct s_143768640_0 *a1);

#ifdef __cplusplus
}
#endif
