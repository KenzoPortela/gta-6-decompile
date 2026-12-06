#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e8b850_32 s_140096f50_37

struct s_142e8b850_0 {
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8b850_0) == 2056, "");

struct s_142e8b850_0;

int8_t sub_142e8b850(struct s_142e8b850_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
