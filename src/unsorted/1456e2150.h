#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e2150_0 s_140989830_0

struct s_1456e2150_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e2150_1) == 16, "");

struct s_140989830_0;
struct s_1456e2150_1;

int32_t sub_1456e2150(struct s_1456e2150_0 *a1, struct s_1456e2150_1 *a2);

#ifdef __cplusplus
}
#endif
