#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435e9540_2 s_14000cce0_39
#define s_1435e9540_3 s_140132610_33

struct s_1435e9540_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[18];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e9540_1) == 52, "");

struct s_1435e9540_1;
struct s_14000cce0_39;
struct s_140132610_33;

uint64_t sub_1435e9540(uint32_t a1, struct s_1435e9540_1 *a2, struct s_1435e9540_2 *a3, struct s_1435e9540_3 *a4);

#ifdef __cplusplus
}
#endif
