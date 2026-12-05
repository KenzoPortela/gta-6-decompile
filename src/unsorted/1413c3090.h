#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c3090_32 s_14004d0b0_0

struct s_1413c3090_1 {
    uint8_t _pad_0x0[1992];
    uint32_t f0x7c8_32;
    uint8_t _pad_0x7cc[24];
    uint32_t f0x7e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3090_1) == 2024, "");
#define s_1413c3090_0 class_1465f4800

#define s_1413c3090_0 class_1465f4800
struct class_1465f4800;
struct s_1413c3090_1;

void sub_1413c3090(struct s_1413c3090_0 *a1, struct s_1413c3090_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
