#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b80c90_0 s_140052c00_37
#define s_141b80cd0_0 s_140001550_33

struct s_141b80cd0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[100];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b80cd0_32) == 136, "");

struct s_140052c00_37;
struct s_140001550_33;

void sub_141b80c90(struct s_141b80c90_0 *a1, void *a2);
int32_t sub_141b80cd0(struct s_141b80cd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
