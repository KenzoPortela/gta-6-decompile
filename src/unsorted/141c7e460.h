#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c7e460_33 s_1400189b0_35
#define s_141c7e460_34 s_14003b570_1

struct s_141c7e460_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c7e460_0) == 30, "");
struct s_141c7e460_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c7e460_1) == 40, "");
struct s_141c7e460_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c7e460_32) == 112, "");

struct s_141c7e460_0;
struct s_141c7e460_1;

struct s_141c7e460_0 *sub_141c7e460(struct s_141c7e460_0 *a1, struct s_141c7e460_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
