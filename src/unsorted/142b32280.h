#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b32280_32 s_140026270_2

struct s_142b32280_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b32280_0) == 50, "");

struct s_142b32280_0;

int8_t sub_142b32280(struct s_142b32280_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
