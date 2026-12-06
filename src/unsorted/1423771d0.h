#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423771d0_16 s_1423771d0_1
#define s_1423771d0_32 s_1423771d0_1

struct s_1423771d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423771d0_0) == 16, "");
struct s_1423771d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint64_t f0xe_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423771d0_1) == 24, "");

struct s_1423771d0_0;
struct s_1423771d0_1;

void sub_1423771d0(struct s_1423771d0_0 *a1, struct s_1423771d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
