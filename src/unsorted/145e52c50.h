#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e52c50_33 s_14020a340_34
#define s_145e52c50_35 s_140005030_32

struct s_145e52c50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e52c50_1) == 36, "");
struct s_145e52c50_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e52c50_34) == 18, "");
#define s_145e52c50_32 class_146404350

struct s_145e52c50_1;

int8_t sub_145e52c50(void *a1, struct s_145e52c50_1 *a2);

#ifdef __cplusplus
}
#endif
