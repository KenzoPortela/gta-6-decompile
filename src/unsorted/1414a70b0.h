#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1414a70b0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a70b0_32) == 28, "");
#define s_1414a70b0_1 class_1463b7340

#define s_1414a70b0_1 class_1463b7340
struct class_1463b7340;

int8_t sub_1414a70b0(void *a1, struct s_1414a70b0_1 *a2);

#ifdef __cplusplus
}
#endif
