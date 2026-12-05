#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143720dc0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143720dc0_1) == 32, "");
struct s_143720dc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143720dc0_32) == 204, "");

struct s_143720dc0_1;

int32_t sub_143720dc0(void *a1, struct s_143720dc0_1 *a2);

#ifdef __cplusplus
}
#endif
