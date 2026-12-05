#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffe090_0 s_140014c20_0
#define s_1454f86a0_0 s_140005030_32

struct s_141ffe090_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1038];
    uint32_t f0x458_32;
    uint8_t _pad_0x45c[2504];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffe090_32) == 3621, "");

struct s_140014c20_0;
struct s_140005030_32;

void sub_141ffe090(struct s_141ffe090_0 *a1, struct s_1454f86a0_0 *a2);

#ifdef __cplusplus
}
#endif
