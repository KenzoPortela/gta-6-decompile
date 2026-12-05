#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417c7a10_0 {
    uint8_t _pad_0x0[588];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c7a10_0) == 604, "");

struct s_1417c7a10_0;
struct s_1417c7b60_0;

int32_t sub_1417c7a10(struct s_1417c7a10_0 *a1, void *a2, void *a3);
int32_t sub_1417c7b10(struct s_1417c7b60_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
