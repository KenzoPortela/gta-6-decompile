#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bdbe50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdbe50_0) == 16, "");
struct s_142bdbe50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdbe50_1) == 25, "");

struct s_142bdbe50_0;
struct s_142bdbe50_1;

void sub_142bdbe50(struct s_142bdbe50_0 *a1, struct s_142bdbe50_1 *a2);

#ifdef __cplusplus
}
#endif
