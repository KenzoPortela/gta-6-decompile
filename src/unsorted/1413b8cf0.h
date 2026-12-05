#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b8cf0_0 s_140306380_0
#define s_1413b8cf0_32 s_140003c30_33
#define s_144efd1d0_0 s_1400016d0_33

struct s_1413b8cf0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1068];
            union { uint32_t f0x42c_32; float f0x42c_f32; };
            union { uint32_t f0x430_32; float f0x430_f32; };
            union { uint32_t f0x434_32; float f0x434_f32; };
            uint8_t _pad_0x438[99];
            uint8_t f0x49b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1068];
            uint64_t f0x42c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8cf0_1) == 1180, "");
#define s_1413b9020_32 class_1462e68f0

struct s_140306380_0;
struct s_1413b8cf0_1;
struct s_1400016d0_33;

void sub_1413b8cf0(struct s_1413b8cf0_0 *a1, struct s_1413b8cf0_1 *a2);
int8_t sub_1413b9020(struct s_144efd1d0_0 *a1);

#ifdef __cplusplus
}
#endif
