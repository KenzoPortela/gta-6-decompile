#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14138dd50_32 s_14059ec00_32

struct s_14138dd50_0 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138dd50_0) == 458, "");

struct s_14138dd50_0;

void *sub_14138dd50(struct s_14138dd50_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
