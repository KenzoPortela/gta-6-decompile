#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142085500_32 s_140241810_32

struct s_142085500_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142085500_0) == 92, "");

struct s_142085500_0;

int8_t sub_142085500(struct s_142085500_0 *a1);

#ifdef __cplusplus
}
#endif
