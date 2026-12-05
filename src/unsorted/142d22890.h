#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d22890_1 s_14003eee0_32

struct s_142d22890_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d22890_0) == 40, "");

struct s_142d22890_0;
struct s_14003eee0_32;

int32_t sub_142d22890(struct s_142d22890_0 *a1, struct s_142d22890_1 *a2);

#ifdef __cplusplus
}
#endif
