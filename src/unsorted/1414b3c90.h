#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414b4030_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4030_32) == 58, "");
#define s_1414b3cf0_0 class_1465053a0

struct class_1465053a0;

extern uint32_t g_14999e70c;

void sub_1414b3cc0(struct class_1465053a0 *a1);
void sub_1414b3cf0(struct class_1465053a0 *a1);
void sub_1414b4030(uint32_t a1);

#ifdef __cplusplus
}
#endif
