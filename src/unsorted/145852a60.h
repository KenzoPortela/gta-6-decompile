#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145852a60_0 s_140001440_32
#define s_145852a90_33 s_14078d560_39

struct s_145852a90_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145852a90_32) == 1096, "");

struct s_140001440_32;

uint64_t sub_145852a60(struct s_145852a60_0 *a1);
int32_t sub_145852a90(uint64_t a1);

#ifdef __cplusplus
}
#endif
