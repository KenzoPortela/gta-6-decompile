#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fab370_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[728];
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[728];
            uint64_t f0x2d8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab370_0) == 736, "");

#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_141fab370_0;

int8_t sub_141fab370(struct s_141fab370_0 *a1, struct s_1400746e0_0 *a2);

#ifdef __cplusplus
}
#endif
