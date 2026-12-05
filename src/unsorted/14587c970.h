#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14587c980_0 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587c980_0) == 392, "");

struct s_14587c980_0;

void sub_14587c970(struct s_14587c980_0 *a1);
void sub_14587c980(struct s_14587c980_0 *a1);

#ifdef __cplusplus
}
#endif
