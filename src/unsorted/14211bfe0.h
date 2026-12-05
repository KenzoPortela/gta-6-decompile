#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14211bfe0_33 s_14047bc20_34

struct s_14211bfe0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211bfe0_1) == 48, "");
struct s_14211bfe0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211bfe0_32) == 8, "");
struct s_14211bfe0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211bfe0_34) == 16, "");

struct class_14667fcc0;
struct s_14211bfe0_1;


#ifdef __cplusplus
}
#endif
