#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ad980_0 {
    uint8_t _pad_0x0[2696];
    uint64_t f0xa88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad980_0) == 2704, "");

struct s_1455ad980_0;

void sub_1455ad980(struct s_1455ad980_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
