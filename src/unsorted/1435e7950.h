#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1435e7950_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e7950_0) == 45, "");

struct s_1435e7950_0;

extern const uint8_t g_1464726f8[];
extern uint64_t g_14ab5cef0;
extern uint32_t g_14ab5cef8;
extern uint8_t g_14ab5cefb;
extern uint16_t g_14ab5cefc;
extern uint64_t g_14ab5cf10;

void sub_1435e7950(struct s_1435e7950_0 *a1);

#ifdef __cplusplus
}
#endif
