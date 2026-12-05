#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14530ee30_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530ee30_1) == 228, "");
struct s_14530ee30_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[212];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530ee30_32) == 236, "");
#define s_14530ee30_0 class_146316cb0

struct class_146316cb0;
struct class_146318d70;


#ifdef __cplusplus
}
#endif
