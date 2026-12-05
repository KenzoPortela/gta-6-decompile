#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14574bca0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574bca0_0) == 114, "");
struct s_14574bca0_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574bca0_1) == 114, "");

struct s_14574bca0_0;
struct s_14574bca0_1;

int8_t sub_14574bca0(struct s_14574bca0_0 *a1, struct s_14574bca0_1 *a2);

#ifdef __cplusplus
}
#endif
