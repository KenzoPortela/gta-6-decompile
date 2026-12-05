#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448b6370_1 s_140055dd0_32

struct s_1448b6370_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448b6370_0) == 128, "");

struct s_1448b6370_0;
struct s_140055dd0_32;

void sub_1448b6370(struct s_1448b6370_0 *a1, struct s_1448b6370_1 *a2);

#ifdef __cplusplus
}
#endif
