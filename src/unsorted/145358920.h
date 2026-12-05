#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145358920_0 s_1400df830_32

struct s_145358920_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145358920_32) == 64, "");

struct s_1400df830_32;

void sub_145358920(struct s_145358920_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
