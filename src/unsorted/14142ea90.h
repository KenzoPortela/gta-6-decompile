#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142ea90_32 s_14048a690_39

struct s_14142ea90_0 {
    uint8_t _pad_0x0[157];
    uint64_t f0x9d_64;
    uint8_t _pad_0xa5[27];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142ea90_0) == 228, "");

struct s_14142ea90_0;

extern const uint8_t g_14652df54[];

void sub_14142ea90(struct s_14142ea90_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
