#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145418cb0_0 {
    uint8_t _pad_0x0[1032];
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[1124];
    uint32_t f0x870_32;
    uint8_t _pad_0x874[1124];
    uint32_t f0xcd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145418cb0_0) == 3292, "");
#define s_145418cb0_1 class_1461bf888

struct s_145418cb0_0;
#define s_145418cb0_1 class_1461bf888
struct class_1461bf888;

void *sub_145418cb0(struct s_145418cb0_0 *a1, struct s_145418cb0_1 *a2);

#ifdef __cplusplus
}
#endif
