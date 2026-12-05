#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416723e0_1 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416723e0_1) == 37, "");
#define s_1416723e0_0 class_1464846e0

#define s_1416723e0_0 class_1464846e0
struct class_1464846e0;
struct s_1416723e0_1;

void sub_1416723e0(struct s_1416723e0_0 *a1, struct s_1416723e0_1 *a2);

#ifdef __cplusplus
}
#endif
