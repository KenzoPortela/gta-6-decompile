#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14529bf60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529bf60_0) == 72, "");
#define s_14529bf60_32 class_14656a440

struct s_14529bf60_0;

extern const uint8_t g_146632ec0[];

void sub_14529bf60(struct s_14529bf60_0 *a1);

#ifdef __cplusplus
}
#endif
