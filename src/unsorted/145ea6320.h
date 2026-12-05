#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea6320_1 s_145ea6320_0

struct s_145ea6320_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea6320_0) == 64, "");

struct s_145ea6320_0;
struct s_145ea6320_0;

struct s_145ea6320_0 *sub_145ea6320(struct s_145ea6320_0 *a1, struct s_145ea6320_1 *a2);

#ifdef __cplusplus
}
#endif
