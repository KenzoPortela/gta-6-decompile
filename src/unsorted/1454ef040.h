#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454ef040_0 s_140242ce0_33

struct s_1454ef040_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454ef040_32) == 36, "");

struct s_140242ce0_33;

uint64_t sub_1454ef040(struct s_1454ef040_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
