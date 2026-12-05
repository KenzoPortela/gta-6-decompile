#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b89a30_1 s_1404184a0_37

struct s_142b89a30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89a30_0) == 32, "");
struct s_142b89a30_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[128];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b89a30_32) == 172, "");

struct s_142b89a30_0;
struct s_1404184a0_37;

float sub_142b89a30(struct s_142b89a30_0 *a1, struct s_142b89a30_1 *a2);

#ifdef __cplusplus
}
#endif
