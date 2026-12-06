#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130dbf0_0 s_140096f50_136
#define s_14130dbf0_33 s_1400c3e00_32

struct s_14130dbf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130dbf0_32) == 24, "");

struct s_140096f50_136;

uint64_t sub_14130dbe0(struct s_14130dbf0_0 *a1, uint32_t a2);
uint64_t sub_14130dbf0(struct s_14130dbf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
