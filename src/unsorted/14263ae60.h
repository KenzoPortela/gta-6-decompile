#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14263ae60_32 s_1408f7520_33

struct s_14263ae60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263ae60_0) == 32, "");
struct s_14263ae60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14263ae60_1) == 64, "");

struct s_14263ae60_0;
struct s_14263ae60_1;

int32_t sub_14263ae60(struct s_14263ae60_0 *a1, struct s_14263ae60_1 *a2);

#ifdef __cplusplus
}
#endif
