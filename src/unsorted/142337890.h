#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142337890_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142337890_0) == 128, "");

struct class_1461a9ca0;
struct s_142337890_0;

struct class_1461a9ca0 *sub_142337890(struct s_142337890_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
