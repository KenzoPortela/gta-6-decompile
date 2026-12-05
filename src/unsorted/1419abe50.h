#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419abe50_32 s_140c272f0_34
#define s_1419abe50_33 s_140007210_32

struct s_1419abe50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[10];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419abe50_0) == 57, "");

struct s_1419abe50_0;

int8_t sub_1419abe50(struct s_1419abe50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
