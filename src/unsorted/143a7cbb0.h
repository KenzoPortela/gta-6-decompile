#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7cbb0_1 s_14005c700_36
#define s_143a7cbb0_32 s_14005c700_37

struct s_143a7cbb0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[352];
            uint8_t f0x160_8;
            uint8_t _pad_0x161[3];
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            union { uint32_t f0x170_32; float f0x170_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[356];
            uint64_t f0x164_64;
            uint32_t f0x16c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7cbb0_33) == 372, "");

struct s_14005c700_36;

int32_t sub_143a7cbb0(void *a1, struct s_143a7cbb0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
