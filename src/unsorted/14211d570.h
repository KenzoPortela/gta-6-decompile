#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211d570_0 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[36];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211d570_0) == 608, "");
struct s_14211d570_1 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211d570_1) == 568, "");

struct s_14211d570_0;
struct s_14211d570_1;

struct s_14211d570_0 *sub_14211d570(struct s_14211d570_0 *a1, struct s_14211d570_1 *a2);

#ifdef __cplusplus
}
#endif
