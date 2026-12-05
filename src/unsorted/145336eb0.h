#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145336eb0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[256];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145336eb0_1) == 296, "");
#define s_145337180_0 class_1465f71a0

struct class_1465f71a0;
struct s_145336eb0_1;

void sub_145337000(struct class_1465f71a0 *a1, void *a2, void *a3);
void sub_145337180(struct class_1465f71a0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
