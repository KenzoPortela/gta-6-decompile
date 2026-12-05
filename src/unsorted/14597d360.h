#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14597d370_32 s_141ec1040_0
#define s_14597d3e0_32 s_140001440_34

struct s_14597d370_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14597d370_0) == 48, "");

struct class_1466861c0;
struct s_14597d370_0;

void sub_14597d370(struct s_14597d370_0 *a1, uint32_t a2, uint64_t a3);
void sub_14597d3e0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
