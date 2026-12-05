#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439a8640_0 s_1414a4270_0
#define s_1439a8640_32 s_140948260_0

struct s_1439a8640_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104904];
    uint8_t f0x199cc_8;
    uint8_t _pad_0x199cd[19];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a8640_33) == 104936, "");

struct s_1414a4270_0;

int32_t sub_1439a8640(struct s_1439a8640_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
