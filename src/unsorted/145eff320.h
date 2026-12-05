#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eff320_1 s_141dcc7f0_32
#define s_145eff320_33 s_145eff320_32

struct s_145eff320_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint8_t f0x14_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eff320_32) == 48, "");
#define s_145eff320_0 class_14655d1a0

struct class_14655d1a0;
struct s_141dcc7f0_32;

int8_t sub_145eff320(struct class_14655d1a0 *a1, struct s_145eff320_1 *a2);

#ifdef __cplusplus
}
#endif
