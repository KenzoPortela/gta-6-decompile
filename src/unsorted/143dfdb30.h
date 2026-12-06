#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfdb50_32 s_141406f00_32

struct s_143dfdb50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfdb50_0) == 16, "");

struct s_141406f30_0;
struct s_143dfdb50_0;

int8_t sub_143dfdb30(struct s_141406f30_0 *a1, void *a2);
int8_t sub_143dfdb50(struct s_143dfdb50_0 *a1);

#ifdef __cplusplus
}
#endif
