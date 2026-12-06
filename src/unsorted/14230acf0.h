#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14230acf0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230acf0_0) == 52, "");

struct class_1461a9ca0;
struct s_14230acf0_0;

struct class_1461a9ca0 *sub_14230acf0(struct s_14230acf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
