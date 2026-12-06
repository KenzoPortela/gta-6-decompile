#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145490090_0 s_14041fc70_0

struct s_144d0a170_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d0a170_2) == 24, "");

struct s_144d0a170_2;
struct s_14041fc70_0;

uint64_t sub_144d0a170(uint64_t a1, uint64_t a2, struct s_144d0a170_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
