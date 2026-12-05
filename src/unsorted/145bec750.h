#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bec750_0 s_142401230_0
#define s_145bec7d0_0 s_142401230_0

struct s_145bec7d0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bec7d0_1) == 16, "");

struct s_142401230_0;
struct s_142401230_0;
struct s_145bec7d0_1;

struct s_145bec750_0 *sub_145bec750(struct s_145bec750_0 *a1, struct s_145bec7d0_1 *a2);
int32_t sub_145bec7d0(struct s_145bec7d0_0 *a1, struct s_145bec7d0_1 *a2);

#ifdef __cplusplus
}
#endif
