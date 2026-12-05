#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142532a70_0 s_140057c80_38
#define s_142532a70_33 s_140006c10_32

struct s_142532a70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142532a70_32) == 24, "");

struct s_140057c80_38;

void *sub_142532a70(struct s_142532a70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
