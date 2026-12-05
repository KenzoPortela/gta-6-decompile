#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142f510_0 s_140649620_32

struct s_14142f540_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f540_0) == 61, "");

struct s_140649620_32;
struct s_14142f540_0;

void sub_14142f510(struct s_14142f510_0 *a1);
void sub_14142f540(struct s_14142f540_0 *a1);

#ifdef __cplusplus
}
#endif
