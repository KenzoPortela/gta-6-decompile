#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419daa20_32 {
    uint8_t _pad_0x0[1060];
    uint32_t f0x424_32;
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419daa20_32) == 1072, "");
#define s_1419daa20_0 class_1465a8b10

struct class_1465a8b10;

void sub_1419daa20(struct class_1465a8b10 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
