#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145476f20_1 s_140003fc0_0

struct s_145476f20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145476f20_0) == 48, "");

struct s_145476f20_0;
struct s_140003fc0_0;

void sub_145476f20(struct s_145476f20_0 *a1, struct s_145476f20_1 *a2);

#ifdef __cplusplus
}
#endif
