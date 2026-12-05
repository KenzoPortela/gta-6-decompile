#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418962e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418962e0_32) == 100, "");
struct s_141896360_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896360_32) == 424, "");
#define s_1418962e0_0 class_14638e0a0
#define s_141896360_0 class_14638e0a0

#define s_1418962e0_0 class_14638e0a0
struct class_14638e0a0;
#define s_141896360_0 class_14638e0a0
struct class_14638e0a0;

void sub_1418962e0(struct s_1418962e0_0 *a1);
void sub_141896360(struct s_141896360_0 *a1);

#ifdef __cplusplus
}
#endif
