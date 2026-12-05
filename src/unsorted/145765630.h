#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145765650_0 s_14026ae50_32

struct s_145765650_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[992];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145765650_32) == 1036, "");

struct s_14026ae50_32;

int8_t sub_145765630(void *a1);
void sub_145765650(struct s_145765650_0 *a1);

#ifdef __cplusplus
}
#endif
