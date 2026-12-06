#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14230ad30_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230ad30_0) == 60, "");

struct class_1461a9ca0;
struct s_14230ad30_0;

struct class_1461a9ca0 *sub_14230ad30(struct s_14230ad30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
