#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412a8630_0 s_1400fb5b0_0
#define s_1412a8630_16 s_1404bf940_1

struct s_1412a8630_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8630_32) == 32, "");

struct s_1400fb5b0_0;
struct s_1404bf940_1;

struct s_1412a8630_16 *sub_1412a8630(struct s_1412a8630_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
