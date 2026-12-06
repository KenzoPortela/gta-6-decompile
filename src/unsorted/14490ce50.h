#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14490ce50_16 s_1404de4a0_35

struct s_14490ce50_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14490ce50_1) == 88, "");

struct s_14490ce50_1;
struct s_1404de4a0_35;

struct s_14490ce50_16 *sub_14490ce50(void *a1, struct s_14490ce50_1 *a2);

#ifdef __cplusplus
}
#endif
