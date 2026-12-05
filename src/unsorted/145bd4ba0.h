#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bd4c20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[664];
            uint64_t f0x298_64;
            uint32_t f0x2a0_32;
            uint8_t _pad_0x2a4[4];
            uint64_t f0x2a8_64;
            uint32_t f0x2b0_32;
            uint64_t f0x2b4_64;
            uint8_t _pad_0x2bc[8];
            uint32_t f0x2c4_32;
            uint8_t f0x2c8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[698];
            uint64_t f0x2ba_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd4c20_0) == 713, "");
#define s_145bd4c90_0 class_1463d9c70

struct class_1463d9c70;
struct s_140f31930_1;

int32_t sub_145bd4c20(struct class_1463d9c70 *a1);
void sub_145bd4c90(struct class_1463d9c70 *a1);

#ifdef __cplusplus
}
#endif
