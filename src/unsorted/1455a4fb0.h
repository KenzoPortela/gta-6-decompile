#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a4fb0_1 s_1430cf240_1

struct s_1455a4fb0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[16];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a4fb0_0) == 48, "");

struct s_1455a4fb0_0;
struct s_1430cf240_1;

void sub_1455a4fb0(struct s_1455a4fb0_0 *a1, struct s_1455a4fb0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
